#ifndef DIFFICULTY_H
#define DIFFICULTY_H

int select_difficulty(void) {
    int d;
    printf("\n\t\t\t\t\t1. Easy");
    printf("\n\n\t\t\t\t\t2. Normal");
    printf("\n\n\t\t\t\t\t3. Hard");
    printf("\n\n\t\t\t\t\tChoose Difficulty: ");
    if (scanf("%d", &d) != 1) {
        while (getchar() != '\n');
        return 1;
    }
    if (d < 1 || d > 3) return 1;
    return d;
}

int random_move(Board *b) {
    int moves[16], count = 0, r, c;
    for (r = 0; r < b->size; r++)
        for (c = 0; c < b->size; c++)
            if (b->cell[r][c] == ' ')
                moves[count++] = r * b->size + c + 1;
    if (count == 0) return 0;
    return moves[rand() % count];
}

int winning_move(Board *b, char mark) {
    int r, c, choice;
    for (r = 0; r < b->size; r++) {
        for (c = 0; c < b->size; c++) {
            if (b->cell[r][c] == ' ') {
                b->cell[r][c] = mark;
                choice = board_win(b, mark);
                b->cell[r][c] = ' ';
                if (choice) return r * b->size + c + 1;
            }
        }
    }
    return 0;
}

/* Hard mode uses simple look-ahead: win, block, centre, corner, random. */
int get_computer_move(int difficulty, Board *b) {
    int move, r, c;
    if (difficulty >= 2) {
        move = winning_move(b, 'O');
        if (move) return move;
        move = winning_move(b, 'X');
        if (move) return move;
    }
    if (difficulty == 3) {
        for (r = 0; r < b->size; r++)
            for (c = 0; c < b->size; c++)
                if ((r == (b->size - 1) / 2 || r == b->size / 2) &&
                    (c == (b->size - 1) / 2 || c == b->size / 2) &&
                    b->cell[r][c] == ' ')
                    return r * b->size + c + 1;
        if (b->cell[0][0] == ' ') return 1;
        if (b->cell[0][b->size - 1] == ' ') return b->size;
        if (b->cell[b->size - 1][0] == ' ')
            return b->size * (b->size - 1) + 1;
        if (b->cell[b->size - 1][b->size - 1] == ' ')
            return b->size * b->size;
    }
    return random_move(b);
}
#endif
