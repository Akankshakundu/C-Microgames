
# Compiler
CC := clang

# Compiler flags
CFLAGS := -Wall -Wextra -O2

# Executable name
TARGET := tic_tac_toe

# Source file
SRC := tic_tac_toe.c

# Build the game
$(TARGET): $(SRC)
	$(CC) $(CFLAGS) -o $(TARGET) $(SRC)

# Clean generated files
.PHONY: clean

clean:
	rm -f $(TARGET)
