CC = gcc
CFLAGS = -Wall -Wextra -std=gnu99
LDFLAGS = -lncurses
SRC-PATH = ./src

OBJS = $(SRC-PATH)/main.o $(SRC-PATH)/game.o $(SRC-PATH)/assets.o $(SRC-PATH)/levelselect.o $(SRC-PATH)/curses/draw.o

tetris2: $(OBJS)
	$(CC) $(OBJS) -o $@ $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(SRC-PATH)/*.o $(SRC-PATH)/curses/*o tetris2
