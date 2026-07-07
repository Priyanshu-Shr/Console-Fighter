# 🥊 Console Fighter

A **Tekken-inspired console fighting game** developed in **C++** using **Object-Oriented Programming (OOP)** principles. The game features turn-based combat where players battle against an AI-controlled opponent using punches, kicks, and special attacks.

---

## Features

- 🥋 Choose from 5 different fighters
- 🤖 Random AI opponent selection
- 👊 Punch attack
- 🦵 Kick attack
- ⚡ Special attack with cooldown system
- 💥 Critical hit mechanic
- ❌ Miss chance mechanic
- ❤️ Health management system
- 🔄 Turn-based battle system
- 🏆 Win/Lose detection

---

## Technologies Used

- C++
- Object-Oriented Programming
- Standard Template Library (STL)
- Random Number Generation
- Windows Console (`windows.h`)

---

## 📚 OOP Concepts Used

- Classes & Objects
- Encapsulation
- Data Hiding
- Member Functions
- Constructors
- Access Specifiers
- Function Decomposition

---

## Project Structure

```
Console-Fighter/
│
├── include/
│   ├── Fighter.h
│   └── Game.h
│
├── src/
│   ├── Fighter.cpp
│   ├── Game.cpp
│   └── main.cpp
│
├── README.md
└── .gitignore
```

---

## Gameplay

1. Launch the game.
2. Select your fighter.
3. A random AI opponent is chosen.
4. Fight using:
   - Punch
   - Kick
   - Special Attack
5. Defeat the opponent before your health reaches zero.

---

## ⚔️ Combat Mechanics

### Punch
- Low damage
- Reliable attack

### Kick
- Higher damage than Punch

### Special Attack
- Highest damage
- 3-turn cooldown

### Critical Hit
- Chance to deal double damage

### Miss Chance
- Every attack has a chance to miss completely

---

## 🚀 How to Compile

Using **g++ (MinGW)**

```bash
g++ src/main.cpp src/Fighter.cpp src/Game.cpp -Iinclude -o ConsoleFighter.exe
```

Run the game:

```bash
.\ConsoleFighter.exe
```

## 🔮 Future Improvements

- Unique abilities for every fighter
- Fighter inheritance and polymorphism
- Combo attack system
- Block and dodge mechanics
- Health bars
- Difficulty levels
- Save and load game
