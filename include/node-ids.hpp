#pragma once
#include <amethyst.hpp>

namespace node_ids {
using namespace cocos2d;
// a name is CCString in the nodes user object, and the game never uses.
struct Provider { uint32_t magic; void (*fill)(CCNode*); };   // left on the GameManager by la mod
constexpr uint32_t MAGIC = 0x4e494453;
inline Provider* provider() { auto* p = (Provider*)amethyst::game()->getUserData(); return p && p->magic == MAGIC ? p : nullptr; }
inline const char* text(CCNode* n) {
    static const uint32_t kind = (uint32_t)am_find("_ZTVN7cocos2d8CCStringE") + 8; auto* o = n ? n->getUserObject() : nullptr;
    if (!o || *(uint32_t*)o != kind) return nullptr; const char* s = ((CCString*)o)->getCString(); return s[0] == '#' ? s + 1 : nullptr;
}
inline CCNode* look(CCNode* n, const char* id, int depth) {
    auto* kids = n->getChildren(); if (!kids || depth > 30) return nullptr;
    for (unsigned i = 0; i < kids->count(); i++) { auto* k = (CCNode*)kids->objectAtIndex(i); const char* t = text(k); if (t && !strcmp(t, id)) return k; }
    for (unsigned i = 0; i < kids->count(); i++) if (auto* k = look((CCNode*)kids->objectAtIndex(i), id, depth + 1)) return k;
    return nullptr;
}
}
// Is the Node IDs mod there? True from the main menu on.
inline bool hasNodeIDs() { return node_ids::provider() != nullptr; }
// Name a node. For your own nodes, start with your mod's ID: "yourname.my-mod/cool-button". False if the game uses that slot.
inline bool setID(cocos2d::CCNode* node, const std::string& id) {
    if (!node || (node->getUserObject() && !node_ids::text(node))) return false;
    node->setUserObject(cocos2d::CCString::stringWithCString(("#" + id).c_str())); return true;
}
// A node's name, empty if it has none.
inline std::string getID(cocos2d::CCNode* node) { const char* t = node_ids::text(node); return t ? t : ""; }
// The nearest node with this name inside parent, however deep. nullptr if there is none.
inline cocos2d::CCNode* getChildByID(cocos2d::CCNode* parent, const std::string& id) {
    if (!parent) return nullptr; if (auto* n = node_ids::look(parent, id.c_str(), 0)) return n;
    auto* p = node_ids::provider(); if (!p) return nullptr; p->fill(parent); return node_ids::look(parent, id.c_str(), 0);   // it may be newer than the names
}
// Several names, from the outside in: querySelector(self, "main-menu > play-button")
inline cocos2d::CCNode* querySelector(cocos2d::CCNode* parent, const std::string& path) {
    size_t i = 0; while (parent && i < path.size()) { size_t e = path.find_first_of(" >", i); if (e == std::string::npos) e = path.size(); if (e > i) parent = getChildByID(parent, path.substr(i, e - i)); i = e + 1; } return parent;
}
