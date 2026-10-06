#include <stdio.h>
#include "tictactoe.h"

int main(void) {
    char board[SIZE][SIZE];
    char current_player = 'X';
    int row, col;

    init_board((char *)board);
    printf("--- TicTacToe Game ---\n");

    while (1) {
        print_board((const char *)board);
        printf("Player %c, enter row (0-2) and column (0-2): ", current_player);
        
        if (scanf("%d %d", &row, &col) != 2) {
            printf("Invalid input. Exiting game.\n");
            break;
        }

        if (!make_move((char *)board, row, col, current_player)) {
            printf("Invalid move! Try again.\n");
            continue;
        }

        if (check_win((const char *)board, current_player)) {
            print_board((const char *)board);
            printf("Player %c wins!\n", current_player);
            break;
        }

        if (is_board_full((const char *)board)) {
            print_board((const char *)board);
            printf("It's a draw!\n");
            break;
        }

        current_player = (current_player == 'X') ? 'O' : 'X';
    }

    return 0;
}