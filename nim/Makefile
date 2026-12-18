
# Compiler
CC := clang

# Compiler flags
CFLAGS := -Wall -Wextra -O2

# Executable name
TARGET := nim

# Source file
SRC := nim.c

# Build the game
$(TARGET): $(SRC)
	$(CC) $(CFLAGS) -o $(TARGET) $(SRC)

# Clean generated files
.PHONY: clean

clean:
	rm -f $(TARGET)
