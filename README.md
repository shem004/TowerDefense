# Tower Defense 🏰 — C++ / Allegro 5

A 2D tower-defense game in C++ built on the **Allegro 5** game library.
Made for NTHU *Introduction to Programming II* (Mini Project 2).

Place turrets on the grid to stop waves of enemies before they reach your base. Enemies find their way across the map with **BFS pathfinding**. When you place a tower, the paths are recalculated, and the game won't let you block the route completely.

## Features

**Turrets** (hotkeys Q / W / E)
- **Plug Gun Turret:** basic single-target shooter
- **Machine Gun Turret:** fast fire rate, with an upgraded version (`MachineGunTurret_Up1`)
- **Spinner Turret:** fires bullets in four directions that orbit around it

**Tools** (hotkeys R / T)
- **Shovel:** removes a placed turret
- **Shifter:** moves a turret to another tile

**Enemies**
- Red Normal / Red Big enemies
- **Dice Enemy**
- **Boss Tank:** high HP; it periodically blows up one of your turrets

**Game systems**
- Stage select with multiple maps (`resources/map*.txt`) and enemy waves (`resources/enemy*.txt`)
- Settings scene with BGM / SFX volume sliders
- Money and lives HUD, plus win / lose scenes
- Game speed control (keys 0–9)
- A secret key-sequence cheat code that calls in an airstrike plane and gives bonus money
- Debug overlay (Tab) that shows the BFS distance map

## Project structure

```
TowerDefense/       # Engine framework (scenes, sprites, colliders, audio) + core gameplay
  └── resources/    # Images, audio, fonts, maps, enemy wave files
testing/            # Xcode project + custom gameplay additions
                    # (new turrets, bullets, enemies, tools, settings scene)
allegro-test/       # Minimal Allegro 5 setup check ("Welcome to Allegro!")
```

The Xcode project in `testing/testing.xcodeproj` compiles the sources from both `testing/` and `../TowerDefense/`.

## Build & run (macOS)

1. Install Allegro 5: `brew install allegro`
2. Open `testing/testing.xcodeproj` in Xcode.
3. If Allegro isn't found, re-link the `liballegro*.dylib` libraries from your Homebrew path (the project expects `/opt/homebrew/Cellar/allegro/5.2.8.0_2/lib`).
4. Set the working directory to `TowerDefense/` so that `resources/` loads, then build & run.

## Tech
C++ · Allegro 5 · Xcode · object-oriented scene/entity engine · BFS pathfinding
