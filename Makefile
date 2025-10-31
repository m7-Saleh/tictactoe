CC=clang
CFLAGS=-Wall -Wextra -O2

OBJS=main.o board.o game.o

all: tictactoe
tictactoe: $(OBJS)
	$(CC) $(CFLAGS) -o tictactoe $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $<

clean:
	rm -f *.o tictactoe
