CC = gcc
CFLAGS = -Wall -Wextra -I.
LDFLAGS = 

SRC = src/main.c src/hid_core.c
OBJ = $(SRC:.c=.o)
TARGET = hid_server

all: $(TARGET)

.PHONY: all clean

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET) $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f src/*.o $(TARGET)
