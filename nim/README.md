
# Nim Game

## About
Nim is a terminal-based strategy game developed using the C programming language.

The game consists of three piles of matchsticks. Two players take turns removing matchsticks from one pile.

The player who removes the last matchstick wins the game.

## Rules
1. The game starts with three piles containing 3, 4, and 5 matchsticks.
2. Players take turns.
3. A player can select only one pile per turn.
4. A player must remove at least one matchstick.
5. A player cannot remove more matchsticks than the selected pile contains.
6. The player who removes the last matchstick wins.

## Technologies Used
- C Programming Language
- Standard Input/Output Library (stdio.h)
- Makefile
- Clang Compiler

## How to Compile and Run

Compile using:

```bash
make
```

Run the game:

```bash
./nim
```

Clean generated files:

```bash
make clean
```

## Features
- Three-pile Nim game
- Two-player gameplay
- Input validation
- Matchstick display
- Automatic winner detection
- Play again option
