<div align="center">

# MyRPG — Space Breakout
### Epitech — Multimedia | Year 1

![Language](https://img.shields.io/badge/language-C-blue?style=for-the-badge)
![Year](https://img.shields.io/badge/year-2024-lightgrey?style=for-the-badge)
![Grade](https://img.shields.io/badge/grade-2%2F2_tests-brightgreen?style=for-the-badge)

</div>

Top-down shooter RPG built in C with CSFML. You play a character in a spaceship world, moving around a tile-based map, shooting enemies, managing an inventory of weapons, and progressing through levels and dialogues.

## How it works

```
src/
  app.c               scene management (MENU / GAME), main loop
  game.c              game loop: events, update, display
  player/             movement, input, shooting, animation, save/load
  map/                tile rendering, collision definitions, door logic (CSV-based)
  mobs/               mob struct, linked list, spawner system (CSV config)
  bullet/             bullet linked list, collision vs mobs / obstacles / player
  gun/                gun struct, blueprints (pistol, SMG, assault, sniper)
  inventory/          inventory display, weapon slots, item rendering per gun type
  camera.c            camera with zoom, follows player
  dialogues/          dialogue tree, spawn-point-triggered conversations
  health_bar.c        HP bar rendering
  xp_bar.c            XP bar rendering
  menu/               main menu, settings
  pause/              pause screen
  songs.c             background music and sound effects
  obstacle/           static obstacle list, collision detection
include/
  my_rpg.h            app_t, game_t, scene enum — top-level aggregator
  player.h, gun.h, mobs.h, map.h, ...
```

Scene management is simple: `app_t` holds either a `menu_t` or a `game_t` depending on the current scene, and `app_loop` dispatches events and drawing to the right one each frame.

The map is loaded from CSV files (`assets/csv/`). Spawners and dialogue trigger points also come from CSVs, which makes it easy to tweak the level layout without touching code.

## Build & Run

```bash
# Requires CSFML installed
make
./my_rpg
./my_rpg -h
```

Controls: ZQSD to move, left click or Space to shoot, R to reload, E for inventory, Escape for menu.

## A few things worth noting

The camera tracks the player with a zoom factor — the view is set on the render window each frame. Since CSFML's view affects all draw calls, map, player, mobs, and bullets are all drawn in world space, while UI (health bar, XP bar, inventory) is drawn separately with no view applied.

Weapon rendering in the inventory has one file per weapon type (`render_pistol.c`, `render_smg.c`, etc.) because each gun has different slot layouts and stat displays. The active gun is driven by `inventory->weapon_slot` and swapped in `game_change_player_gun` each frame — so equipping a weapon from the inventory takes effect immediately on the next update.

The save system in `player/save.c` persists player state across sessions. Death triggers a 3-second death clock before respawning, so the player gets feedback before the game resets.

---

Built as part of my Epitech curriculum (Promo 2028).  
Group project with [charly.palliere](https://github.com/Charly-Palliere).  
Check the rest of my projects at [github.com/FLOWleplusbeau](https://github.com/FLOWleplusbeau).
