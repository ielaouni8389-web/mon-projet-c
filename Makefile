CC = gcc
CFLAGS = -Wall -Wextra -I./include
TARGET = calculatrice
SRC = src/main.c src/operations.c

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) -o $@ $^

clean:
	rm -f $(TARGET)

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
