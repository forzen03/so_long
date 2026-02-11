# 🎮 so_long

A simple 2D game built with **MiniLibX** as part of the 42 School curriculum. Navigate through a dungeon, collect all coins, and reach the exit!

---

## 📖 About

**so_long** is a small 2D game where the player must collect all collectibles on the map and escape through the exit. The game features:

- 🧱 Wall-based maze navigation
- 🪙 Collectible coins
- 🚪 Exit door (unlocks after collecting all coins)
- 👤 Player character with directional sprites
- 📊 Step counter displayed in the terminal

---

## 🎮 Gameplay

<p align="center">
  <img src="screenshots/gameplay1.png" alt="Gameplay Screenshot 1" width="400"/>
  <img src="screenshots/gameplay2.png" alt="Gameplay Screenshot 2" width="400"/>
</p>

<p align="center">
  <img src="screenshots/gameplay3.png" alt="Gameplay Screenshot 3" width="400"/>
  <img src="screenshots/gameplay4.png" alt="Gameplay Screenshot 4" width="400"/>
</p>

<p align="center">
  <img src="screenshots/gameplay5.png" alt="Gameplay Screenshot 5" width="400"/>
  <img src="screenshots/gameplay6.png" alt="Gameplay Screenshot 6" width="400"/>
</p>

<p align="center">
  <img src="screenshots/gameplay7.png" alt="Gameplay Screenshot 7" width="400"/>
</p>

---

## 🛠️ Installation

### Prerequisites

- Linux operating system
- X11 development libraries
- GCC compiler

### Clone the repository

```bash
git clone git@github.com:forzen03/so_long.git
cd so_long
```

### Compile

```bash
make
```

---

## 🚀 Usage

```bash
./so_long maps/map.ber
```

### Controls

| Key | Action |
|-----|--------|
| `W` / `↑` | Move Up |
| `A` / `←` | Move Left |
| `S` / `↓` | Move Down |
| `D` / `→` | Move Right |
| `ESC` | Exit Game |

---

## 🗺️ Map Format

Maps must be `.ber` files with the following characters:

| Character | Description |
|-----------|-------------|
| `1` | Wall |
| `0` | Empty space / Floor |
| `P` | Player starting position |
| `C` | Collectible (coin) |
| `E` | Exit |

### Map Rules

- The map must be rectangular
- The map must be enclosed by walls (`1`)
- Must contain exactly one player (`P`) and one exit (`E`)
- Must contain at least one collectible (`C`)
- There must be a valid path to collect all items and reach the exit

---

## 📁 Project Structure

```
so_long/
├── Makefile
├── so_long.h
├── main.c
├── game.c
├── render_game.c
├── read_map.c
├── validate_map.c
├── validate_map_utils.c
├── flood_fill.c
├── movments.c
├── movments_con.c
├── movments_con_2.c
├── ft_free_close.c
├── libft/
├── minilibx-linux/
├── maps/
│   └── map.ber
├── textures/
└── screenshots/
```

---

## 🧰 Technologies

- **C** - Programming language
- **MiniLibX** - Graphics library for X11
- **Libft** - Custom C library

---

## 👤 Author

**Noor Jaradat** - [@forzen03](https://github.com/forzen03)

42 Student

---

## 📝 License

This project is part of the 42 School curriculum.
