#ifndef TOURNAMENT_H
#define TOURNAMENT_H

/* The tournament is human versus human: no computer moves. */
void tournament(void) {
    int choice, bestOf, needed, wins1 = 0, wins2 = 0;
    int round = 1, winner, size;

    size = select_board_size();
    printf("\n1. Best of 3\n2. Best of 5\n3. Best of 7\n");
    printf("Choose tournament length: ");
    if (scanf("%d", &choice) != 1) {
        while (getchar() != '\n');
        printf("Invalid choice.\n");
        return;
    }
    if (choice < 1 || choice > 3) {
        printf("Invalid choice.\n");
        return;
    }
    bestOf = choice * 2 + 1;
    needed = bestOf / 2 + 1;

    while (wins1 < needed && wins2 < needed) {
        printf("\n===== Tournament round %d =====\n", round);
        winner = playRound(size, 0, 1);
        if (winner == 1) wins1++;
        if (winner == 2) wins2++;
        printf("Score: Player 1 = %d, Player 2 = %d\n", wins1, wins2);
        round++;
    }
    if (wins1 == needed) printf("\nPlayer 1 wins the tournament!\n");
    else printf("\nPlayer 2 wins the tournament!\n");
}
#endif
