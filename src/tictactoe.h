#ifndef TICTACTOE_H
#define TICTACTOE_H

#define SIZE 3

void init_board(char *board);
void print_board(const char *board);
int make_move(char *board, int row, int col, char player);
int check_win(const char *board, char player);
int is_board_full(const char *board);

#endif