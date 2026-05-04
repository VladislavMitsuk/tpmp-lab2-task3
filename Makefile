CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -Iinclude

SRC = src/main.c src/service.c src/io.c
OBJ = obj/main.o obj/service.o obj/io.o

TARGET = bin/app.exe
TEST_TARGET = bin/test.exe

all: $(TARGET)

$(TARGET): $(OBJ)
	mkdir -p bin
	$(CC) $(OBJ) -o $(TARGET)

obj/%.o: src/%.c
	mkdir -p obj
	$(CC) $(CFLAGS) -c $< -o $@

test: $(TEST_TARGET)

$(TEST_TARGET):
	mkdir -p bin
	$(CC) $(CFLAGS) src/test.c src/service.c src/io.c -o $(TEST_TARGET)

clean:
	rm -rf obj bin