
# 🎮 C-Microgames

A collection of small, interactive terminal-based games developed using the **C programming language**.

This repository is a personal learning project where I explore C programming concepts through game development. Each game is organized in its own directory and includes its source code, Makefile, and documentation.

## 🕹️ Games

| No. | Game | Description | Status |
|---|---|---|---|
| 1 | [nim](nim/README.md) | A two-player strategy game where players take turns removing matchsticks from three piles. | Completed |
| 2 | [Tic-Tac-Toe](Tic-Tac-Toe/README.md) | A two-player game played on a 3×3 grid. The first player to get three symbols in a row, column, or diagonal wins. | Completed |
| 3 | Connect Four | A two-player game where players try to connect four symbols in a row. | Planned |
| 4 | More Games | New games will be added as the project develops. | Coming Soon |

## 🛠️ Technologies Used

- C Programming Language
- Clang Compiler
- Make (Build Automation)
- Git and GitHub
- Visual Studio Code

## 📁 Repository Structure

```text
C-Microgames/
│
├── Nim/
│   ├── nim.c
│   ├── Makefile
│   └── README.md
│
├── Tic-Tac-Toe/
│   ├── tic_tac_toe.c
│   ├── Makefile
│   └── README.md
│
└── README.md
```

*More game directories will be added as the collection grows.*

## 🚀 How to Run a Game

Each game has its own directory and Makefile.

1. Navigate to the game's directory.
2. Compile the game using `make`.
3. Run the generated executable.

Example:

```bash
cd Nim
make
./nim
```

For Tic-Tac-Toe:

```bash
cd Tic-Tac-Toe
make
./tic_tac_toe
```

To remove the generated executable:

```bash
make clean
```

## 🎯 Project Goals

- Strengthen C programming fundamentals.
- Practice functions, loops, arrays, and conditional statements.
- Understand program structure and modular development.
- Learn compilation and build automation using Makefiles.
- Develop problem-solving and logical thinking skills.
- Maintain and document projects using Git and GitHub.

## 📌 Future Additions

This repository will continue to grow with more games and programming experiments.

Each new game will have its own folder containing:
- Source code (`.c`)
- Makefile
- README.md with game rules and instructions

---

**Made with C, curiosity, and a little love for games!** ❤️
