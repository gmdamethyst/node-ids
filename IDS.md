# All names

The layers themselves are named after their class, like `UILayer` inside `PlayLayer`.

## LoadingLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `logo` | CCSprite |  |
| `loading-text` | CCLabelBMFont |  |
| `progress-bar` | CCSprite |  |

## MenuLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `logo` | CCSprite |  |
| `logo-sparkles` | CCParticleSystemQuad |  |
| `main-menu` | CCMenu |  |
| `daily-reward-menu` | CCMenu |  |
| `mods-menu` | CCMenu |  |
| `play-button` | button | Calls `MenuLayer::onPlay` |
| `play-cube` | button | The red Boomling next to Play |
| `store-button` | button | Calls `MenuLayer::onStore` |
| `store-cube` | button | The green Boomling next to Store |
| `extras-button` | button | Calls `MenuLayer::onStats` |
| `extras-cube` | button | The blue Boomling next to Extras |
| `leaderboards-button` | button | Calls `MenuLayer::onGold` |
| `leaderboards-cube` | button | The yellow Boomling next to Leaderboards |
| `daily-reward-button` | button | Calls `MenuLayer::onDaily` |
| `mods-button` | button | The revival's own |
| `global-chat-menu` | CCMenu |  |
| `global-chat-button` | button | The revival's own |
| `global-chat-label` | CCLabelBMFont |  |
| `account-menu` | CCMenu |  |
| `account-button` | button | The revival's own |
| `account-label` | CCLabelBMFont |  |

## StatisticsLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `back-menu` | CCMenu |  |
| `icon-menu` | CCMenu |  |
| `name-menu` | CCMenu |  |
| `xp-bar` | BoomXPBar |  |
| `main-menu` | CCMenu |  |
| `back-button` | button | Calls `StatisticsLayer::onBack` |
| `icon-button` | button | Calls `StatisticsLayer::onIcon` |
| `name-button` | button | Calls `StatisticsLayer::onChangeName` |
| `highscores-button` | button | Calls `StatisticsLayer::onHighscores` |
| `statistics-button` | button | Calls `StatisticsLayer::onStats` |
| `achievements-button` | button | Calls `StatisticsLayer::onAchievements` |
| `options-button` | button | Calls `StatisticsLayer::onOptions` |

## OptionsLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `panel` | CCScale9Sprite |  |
| `main-menu` | CCMenu |  |
| `music-slider` | Slider |  |
| `effects-slider` | Slider |  |
| `music-label` | CCLabelBMFont |  |
| `effects-label` | CCLabelBMFont |  |
| `songs-menu` | CCMenu |  |
| `reset-tutorial-button` | button | Calls `OptionsLayer::resetTutorial` |
| `support-button` | button | Calls `OptionsLayer::onSupport` |
| `songs-button` | button | The revival's own |
| `close-menu` | CCMenu |  |
| `close-button` | button | The round one at the top, if the screen has it |

## SupportLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `panel` | CCScale9Sprite |  |
| `main-menu` | CCMenu |  |
| `credits-menu` | CCMenu |  |
| `promo-code-button` | button | Calls `SupportLayer::onPromo` |
| `claim-items-button` | button | Calls `SupportLayer::claimItems` |
| `robtop-button` | button | Calls `SupportLayer::onRobTop` |
| `cocos2d-button` | button | Calls `SupportLayer::onCocos2d` |
| `close-menu` | CCMenu |  |
| `close-button` | button | The round one at the top, if the screen has it |

## HighscoreLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `list` | BoomHighscoreList |  |
| `close-menu` | CCMenu |  |
| `close-button` | button | The round one at the top, if the screen has it |

## AchievementsLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `list` | BoomHighscoreList |  |
| `close-menu` | CCMenu |  |
| `close-button` | button | The round one at the top, if the screen has it |

## StatsLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `list` | BoomHighscoreList |  |
| `close-menu` | CCMenu |  |
| `close-button` | button | The round one at the top, if the screen has it |

## IconSelectLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `icon-pages` | BoomScrollLayer |  |
| `panel` | CCScale9Sprite |  |
| `icon` | CCSprite |  |
| `icon-name` | CCLabelBMFont |  |
| `arrows-menu` | CCMenu |  |
| `gold-icon` | CCSprite |  |
| `gold-label` | CCCounterLabel |  |
| `left-button` | button | Calls `IconSelectLayer::onLeft` |
| `right-button` | button | Calls `IconSelectLayer::onRight` |
| `close-menu` | CCMenu |  |
| `close-button` | button | The round one at the top, if the screen has it |

## ChangeNameLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `title` | CCLabelBMFont |  |
| `input-background` | CCSprite |  |
| `input` | CCTextFieldTTF |  |

## EnterPromoLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `title` | CCLabelBMFont |  |
| `input-background` | CCSprite |  |
| `input` | CCTextFieldTTF |  |
| `back-menu` | CCMenu |  |
| `back-button` | button | Calls `EnterPromoLayer::closeLayer` |

## EnterIDLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `title` | CCLabelBMFont |  |
| `input-background` | CCSprite |  |
| `input` | CCTextFieldTTF |  |
| `back-menu` | CCMenu |  |
| `back-button` | button | Calls `EnterIDLayer::closeLayer` |

## LoadSaveLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `title` | CCLabelBMFont |  |
| `panel` | CCScale9Sprite |  |
| `text` | TextArea |  |
| `main-menu` | CCMenu |  |
| `resume-button` | button | Calls `LoadSaveLayer::onResume` |
| `new-game-button` | button | Calls `LoadSaveLayer::onNew` |
| `cancel-button` | button | Calls `LoadSaveLayer::onCancel` |

## GameShopLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `tab-bar` | CCSprite |  |
| `gold-icon` | CCSprite |  |
| `gold-label` | CCCounterLabel |  |
| `arrows-menu` | CCMenu |  |
| `tabs-menu` | CCMenu |  |
| `item-pages` | BoomScrollLayer |  |
| `left-button` | button | Calls `GameShopLayer::onLeft` |
| `right-button` | button | Calls `GameShopLayer::onRight` |
| `exit-button` | button | Calls `GameShopLayer::onBack` |
| `powerups-tab` | CCMenuItemToggler |  |
| `consumables-tab` | CCMenuItemToggler |  |
| `icons-tab` | CCMenuItemToggler |  |
| `gold-tab` | CCMenuItemToggler |  |

## PowerupSelectLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `back-menu` | CCMenu |  |
| `description` | TextArea |  |
| `powerup-name` | CCLabelBMFont |  |
| `gold-icon` | CCSprite |  |
| `gold-label` | CCCounterLabel |  |
| `play-menu` | CCMenu |  |
| `buy-menu` | CCMenu |  |
| `price` | PriceLabel |  |
| `hint` | CCLabelBMFont |  |
| `arrows-menu` | CCMenu |  |
| `powerup-pages` | BoomScrollLayer |  |
| `slot-1` | SlotMenuItem |  |
| `slot-2` | SlotMenuItem |  |
| `slot-3` | SlotMenuItem |  |
| `back-button` | button | Calls `PowerupSelectLayer::onBack` |
| `play-button` | button | Calls `PowerupSelectLayer::onPlay` |
| `buy-button` | button | Calls `PowerupSelectLayer::onItemButton` |
| `left-button` | button | Calls `PowerupSelectLayer::onLeft` |
| `right-button` | button | Calls `PowerupSelectLayer::onRight` |

## PlayLayer

| ID | What it is | |
|---|---|---|
| `game-layer` | CCLayer |  |
| `grid` | AStarGrid |  |

## UILayer

| ID | What it is | |
|---|---|---|
| `progress-bar` | CCSprite |  |
| `score-label` | CCCounterLabel |  |
| `extra-label` | CCLabelBMFont |  |
| `level-label` | CCLabelBMFont |  |
| `pause-menu` | CCMenu |  |
| `pause-button` | button | Calls `UILayer::onPause` |

## PauseLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `panel` | CCScale9Sprite |  |
| `main-menu` | CCMenu |  |
| `time-title` | CCLabelBMFont |  |
| `time-label` | CCLabelBMFont |  |
| `music-slider` | Slider |  |
| `effects-slider` | Slider |  |
| `music-label` | CCLabelBMFont |  |
| `effects-label` | CCLabelBMFont |  |
| `main-menu-button` | button | Calls `PauseLayer::showConfirmQuit` |
| `leaderboards-button` | button | Calls `PauseLayer::freeGold` |
| `upgrade-button` | button | Calls `PauseLayer::onUpgrade` |
| `close-menu` | CCMenu |  |
| `close-button` | button | The round one at the top, if the screen has it |

## GameOverLayer

| ID | What it is | |
|---|---|---|
| `background` | CCSprite |  |
| `level-label` | CCLabelBMFont |  |
| `score-title` | CCLabelBMFont |  |
| `gold-title` | CCLabelBMFont |  |
| `xp-title` | CCLabelBMFont |  |
| `score-label` | CCCounterLabel |  |
| `gold-label` | CCCounterLabel |  |
| `xp-label` | CCCounterLabel |  |
| `xp-bar` | BoomXPBar |  |
| `highscores` | BoomHighscoreList |  |
| `main-menu` | CCMenu |  |
| `main-menu-button` | button | Calls `GameOverLayer::onMenu` |
| `replay-button` | button | Calls `GameOverLayer::onReplay` |
| `store-button` | button | Calls `GameOverLayer::onShop` |

## IngameShop

| ID | What it is | |
|---|---|---|
| `close-button` | button | Calls `GameManager::hideItemShop` |
