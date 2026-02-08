CC = gcc
CFLAGS = -Wall -Wextra -g
INCLUDES = -Iinclude

SRC = src/main.c src/storage.c src/crypto.c src/input.c
OBJ = build/main.o build/storage.o build/crypto.o build/input.o
TARGET = app

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET)

build/%.o: src/%.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f build/*.o $(TARGET)