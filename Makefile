CC = clang
CFLAGS = -Wall -Wextra -std=c11

all: tasks tictactoe

tasks: src/tasks.c
	$(CC) $(CFLAGS) src/tasks.c -o tasks

tictactoe: src/main.c src/tictactoe.c
	$(CC) $(CFLAGS) src/main.c src/tictactoe.c -o tictactoe

clean:
	rm -f tasks tictactoe