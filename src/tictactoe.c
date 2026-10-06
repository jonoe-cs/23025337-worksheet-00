#include <stdio.h>
#include "tictactoe.h"

void init_board(char *board) {
    for (int i = 0; i < SIZE * SIZE; i++) {
        *(board + i) = ' ';
    }
}

void print_board(const char *board) {
    printf("\n");
    for (int r = 0; r < SIZE; r++) {
        printf(" %c | %c | %c \n", *(board + r * SIZE + 0), *(board + r * SIZE + 1), *(board + r * SIZE + 2));
        if (r < SIZE - 1) {
            printf("---|---|---\n");
        }
    }
    printf("\n");
}

int make_move(char *board, int row, int col, char player) {
    if (row < 0 || row >= SIZE || col < 0 || col >= SIZE) {
        return 0;
    }
    char *cell = board + (row * SIZE + col);
    if (*cell != ' ') {
        return 0;
    }
    *cell = player;
    return 1;
}

int check_win(const char *board, char player) {
    for (int i = 0; i < SIZE; i++) {
        if ((*(board + i * SIZE + 0) == player && *(board + i * SIZE + 1) == player && *(board + i * SIZE + 2) == player) ||
            (*(board + 0 * SIZE + i) == player && *(board + 1 * SIZE + i) == player && *(board + 2 * SIZE + i) == player)) {
            return 1;
        }
    }
    if ((*(board + 0) == player && *(board + 4) == player && *(board + 8) == player) ||
        (*(board + 2) == player && *(board + 4) == player && *(board + 6) == player)) {
        return 1;
    }
    return 0;
}

int is_board_full(const char *board) {
    for (int i = 0; i < SIZE * SIZE; i++) {
        if (*(board + i) == ' ') return 0;
    }
    return 1;
}