// beginning of genuine bullshit
#include "../include/node-ids.hpp"
using namespace amethyst;
using namespace cocos2d;

struct Button { const char *layer, *calls, *id, *second = nullptr; };
struct Place { const char* layer; const char* kind; float x, y; const char* id; };
#include "ids.inc"

// "N7cocos2d6CCMenuE" is how the game itself stores cocos2d::CCMenu for some fucking reason
static std::string_view kind_of(CCNode* n) {
    auto* table = *(const char***)n; const char* s = ((const char**)table[-1])[1]; if (*s == 'N') s++; std::string_view last;
    while (*s >= '0' && *s <= '9') { char* e; unsigned long k = strtoul(s, &e, 10); last = {e, k}; s = e + k; } return last;
}
static void* calls(CCNode* item) { return field<void*>(item, 0x130); }   // CCMenuItem::m_pfnSelector
static bool name(CCNode* n, const char* id) { return getID(n).empty() && setID(n, id); }   // the first name stays

template <class F> static void each(CCNode* n, F f) { if (auto* a = n->getChildren()) for (unsigned i = 0; i < a->count(); i++) f((CCNode*)a->objectAtIndex(i)); }
template <class F> static void inside(CCNode* n, F f, int depth = 0) { if (depth < 12) each(n, [&](CCNode* k) { f(k); inside(k, f, depth + 1); }); }
// sreens that slide in keep everything in a layer inside themselves. That layer is what moves.
static CCNode* sliding(CCNode* n) { CCNode* got = nullptr; each(n, [&](CCNode* k) { if (!got && kind_of(k) == "CCLayer") got = k; }); return got; }

static void places(CCNode* layer, std::string_view kind) {   // only right after the game made it: things move later
    for (auto& p : PLACES) {
        if (kind != p.layer) continue; bool done = false;
        auto fits = [&](CCNode* k) { if (done || kind_of(k) != p.kind || !getID(k).empty()) return; auto& at = k->getPosition(); if (fabsf(at.x - p.x) < 1 && fabsf(at.y - p.y) < 1) done = name(k, p.id); };
        each(layer, fits); if (!done && kind != "PlayLayer") each(layer, [&](CCNode* c) { if (kind_of(c) == "CCLayer") each(c, fits); });
    }
}
static void buttons(CCNode* layer, std::string_view kind) {
    static std::vector<std::pair<void*, const Button*>> known; if (known.empty()) for (auto& b : BUTTONS) if (void* f = am_find(b.calls)) known.push_back({f, &b});
    inside(layer, [&](CCNode* k) {
        if (kind_of(k).find("MenuItem") == std::string_view::npos || !getID(k).empty()) return; void* f = calls(k); if (!f) return;
        for (auto& [fn, b] : known) if (fn == f && kind == b->layer) { bool taken = node_ids::look(layer, b->id, 0); if (!taken) name(k, b->id); else if (b->second) name(k, b->second); return; }
    });
}
static void ours(CCNode* menu) {   // buttons the revival added to the main menu, each followed by its label
    CCNode* before = nullptr;
    each(menu, [&](CCNode* k) {
        if (kind_of(k) == "CCLabelBMFont" && before) for (auto [text, id] : {std::pair{"Global Chat", "global-chat"}, std::pair{"Account", "account"}})
            if (!strcmp(((CCLabelBMFont*)k)->getString(), text)) { std::string s = id; name(k, (s + "-label").c_str()); name(before, (s + "-menu").c_str()); each(before, [&](CCNode* b) { name(b, (s + "-button").c_str()); }); }
        before = k;
    });
    if (auto* m = node_ids::look(menu, "mods-menu", 0)) each(m, [](CCNode* b) { name(b, "mods-button"); });
}
static void tabs(CCNode* shop) {   // the store's tabs all call the same function and are told apart by their tag
    static const char* const T[] = {"powerups-tab", "consumables-tab", "icons-tab", "gold-tab"};
    if (auto* m = node_ids::look(shop, "tabs-menu", 0)) each(m, [](CCNode* t) { int i = t->getTag(); if (i >= 0 && i < 4) name(t, T[i]); });
}
static void closing(CCNode* self) {   // the round button at the top, which the game adds last
    if (auto* c = sliding(self)) each(c, [](CCNode* m) { auto& at = m->getPosition(); if (kind_of(m) == "CCMenu" && fabsf(at.x - 160) < 1 && fabsf(at.y - 450) < 1 && name(m, "close-menu")) each(m, [](CCNode* b) { name(b, "close-button"); }); });
}
static void fresh(CCNode* self, std::string_view kind) {
    if (!getID(self).empty()) return; setID(self, std::string(kind)); places(self, kind); buttons(self, kind); if (kind == "MenuLayer") ours(self); if (kind == "GameShopLayer") tabs(self);
    if (kind == "OptionsLayer") if (auto* m = node_ids::look(self, "songs-menu", 0)) each(m, [](CCNode* b) { name(b, "songs-button"); });
}
static void fill(CCNode* n) {   // another mod found nothing: name what has no names yet, and any buttons that came later
    auto one = [](CCNode* k) { auto kind = kind_of(k); for (auto& p : PLACES) if (kind == p.layer) { fresh(k, kind); buttons(k, kind); closing(k); return; } }; one(n); inside(n, one);
}

template <int N> static void watch(const char* function) {
    hook<int(CCNode*, int, int)>(function, [](auto original, CCNode* self, int a, int b) { int result = original(self, a, b); fresh(self, kind_of(self)); return result; });   // a and b pass through for the few that take something
}
AMETHYST_MOD {
    static node_ids::Provider mine = {node_ids::MAGIC, fill};
    watch<0>("LoadingLayer::init"); watch<1>("StatisticsLayer::init"); watch<2>("OptionsLayer::customSetup"); watch<3>("SupportLayer::customSetup"); watch<4>("HighscoreLayer::customSetup"); watch<5>("AchievementsLayer::customSetup"); watch<6>("StatsLayer::customSetup");
    watch<7>("IconSelectLayer::customSetup"); watch<8>("ChangeNameLayer::customSetup"); watch<9>("EnterPromoLayer::customSetup"); watch<10>("EnterIDLayer::customSetup"); watch<11>("LoadSaveLayer::customSetup"); watch<12>("GameShopLayer::init"); watch<13>("PowerupSelectLayer::init");
    watch<14>("UILayer::init"); watch<15>("IngameShop::init"); watch<16>("PlayLayer::init"); watch<17>("PauseLayer::customSetup"); watch<18>("GameOverLayer::init");
    hook<bool(CCNode*)>("SlideInLayer::init", [](auto original, CCNode* self) { bool ok = original(self); if (ok) closing(self); return ok; });
    hook<bool(MenuLayer*)>("MenuLayer::init", [](auto original, MenuLayer* self) {
        if (auto* g = game(); !g->getUserData()) g->setUserData(&mine);   // where other mods look for us, before their own code runs
        bool ok = original(self); if (ok) fresh(self, "MenuLayer"); return ok;
    });
}
