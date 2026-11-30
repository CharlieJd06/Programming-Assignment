#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "board.h"
#include "difficulty.h"
#include "UI.h"

/* computerMode: 1 = bot, 0 = two human players */
int playRound(int size, int computerMode, int difficulty) {
    Board board;
    int player = 1, choice;
    char mark;

    board_init(&board, size);

    while (1) {
        board_draw(&board);
        mark = (player == 1) ? 'X' : 'O';

        if (player == 2 && computerMode) {
            choice = get_computer_move(difficulty, &board);
            printf("Computer chooses %d\n", choice);
        } else {
            if (computerMode)
                printf("Your turn (X). Choose 1-%d: ", size * size);
            else
                printf("Player %d (%c), choose 1-%d: ",
                       player, mark, size * size);

            if (scanf("%d", &choice) != 1) {
                while (getchar() != '\n');
                printf("Enter a number.\n");
                continue;
            }
        }

        if (!board_move(&board, choice, mark)) {
            printf("Invalid move. Try again.\n");
            continue;
        }

        if (board_win(&board, mark)) {
            board_draw(&board);
            if (computerMode && player == 2)
                printf("Computer wins!\n");
            else
                printf("Player %d wins!\n", player);
            return player;
        }
        if (board_full(&board)) {
            board_draw(&board);
            printf("It's a draw!\n");
            return 0;
        }
        player = (player == 1) ? 2 : 1;
    }
}

#include "tournament.h"

int main(void) {
    int choice, size, difficulty;
    srand((unsigned int)time(NULL));

    do {
        menu_ui();
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            choice = 0;
        }
        if (choice == 1) {
            size = select_board_size();
            difficulty = select_difficulty();
            playRound(size, 1, difficulty);
        } else if (choice == 2) {
            tournament();
        } else if (choice == 3) {
            printf("\t\t\t\tGoodbye!\n");
        } else {
            printf("\n\t\t\t\t\tInvalid choice.\n");
        }
    } while (choice != 3);
    return 0;
}
