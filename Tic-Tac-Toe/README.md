# Tic-Tac-Toe

## About

Tic-Tac-Toe is a two-player terminal-based game developed using the C programming language.

Players take turns placing X and O on a 3x3 board. The first player to get three symbols in a row, column, or diagonal wins.

## Rules

1. The game is played on a 3x3 board.
2. Player X starts first.
3. Player O plays after Player X.
4. Players select a position between 1 and 9.
5. A player cannot select an already occupied position.
6. Three matching symbols in a row, column, or diagonal result in a win.
7. If all positions are occupied and nobody wins, the game is a draw.

## Technologies Used

- C Programming Language
- Standard Input/Output Library (stdio.h)
- Clang Compiler
- Makefile

## How to Compile and Run

Compile:

```bash
make
```

Run:

```bash
./tic_tac_toe
```

Clean:

```bash
make clean
```

## Features

- Two-player gameplay
- 3x3 game board
- Input validation
- Automatic winner detection
- Draw detection
- Play again option
