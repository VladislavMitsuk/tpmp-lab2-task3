CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -Iinclude

SRC = src/main.c src/service.c src/io.c
OBJ = obj/main.o obj/service.o obj/io.o

TARGET = bin/app.exe
TEST_TARGET = bin/test.exe

all: $(TARGET)

$(TARGET): $(OBJ)
	if not exist bin mkdir bin
	$(CC) $(OBJ) -o $(TARGET)

obj/%.o: src/%.c
	if not exist obj mkdir obj
	$(CC) $(CFLAGS) -c $< -o $@

test: $(TEST_TARGET)

$(TEST_TARGET):
	if not exist bin mkdir bin
	$(CC) $(CFLAGS) src/test.c src/service.c src/io.c -o $(TEST_TARGET)

clean:
	if exist obj rmdir /s /q obj
	if exist bin rmdir /s /q bin