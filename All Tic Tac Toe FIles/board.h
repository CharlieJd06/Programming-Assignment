#ifndef BOARD_H
#define BOARD_H

#define MAX_SIZE 4

typedef struct {
    int size;
    char cell[MAX_SIZE][MAX_SIZE];
} Board;

void board_init(Board *b, int size) {
    int r, c;
    b->size = size;
    for (r = 0; r < size; r++)
        for (c = 0; c < size; c++)
            b->cell[r][c] = ' ';
}

void board_draw(Board *b) {
    int r, c;
    printf("\n");
    for (r = 0; r < b->size; r++) {
        for (c = 0; c < b->size; c++) {
            if (b->cell[r][c] == ' ')
                printf(" %2d ", r * b->size + c + 1);
            else
                printf("  %c ", b->cell[r][c]);
            if (c < b->size - 1) printf("|");
        }
        printf("\n");
        if (r < b->size - 1) {
            for (c = 0; c < b->size; c++) {
                printf("----");
                if (c < b->size - 1) printf("+");
            }
            printf("\n");
        }
    }
    printf("\n");
}

int board_move(Board *b, int choice, char mark) {
    int r, c;
    if (choice < 1 || choice > b->size * b->size) return 0;
    r = (choice - 1) / b->size;
    c = (choice - 1) % b->size;
    if (b->cell[r][c] != ' ') return 0;
    b->cell[r][c] = mark;
    return 1;
}

int board_win(Board *b, char mark) {
    int r, c, count, n = b->size;
    for (r = 0; r < n; r++) {
        count = 0;
        for (c = 0; c < n; c++)
            if (b->cell[r][c] == mark) count++;
        if (count == n) return 1;
    }
    for (c = 0; c < n; c++) {
        count = 0;
        for (r = 0; r < n; r++)
            if (b->cell[r][c] == mark) count++;
        if (count == n) return 1;
    }
    count = 0;
    for (r = 0; r < n; r++)
        if (b->cell[r][r] == mark) count++;
    if (count == n) return 1;
    count = 0;
    for (r = 0; r < n; r++)
        if (b->cell[r][n - 1 - r] == mark) count++;
    return count == n;
}

int board_full(Board *b) {
    int r, c;
    for (r = 0; r < b->size; r++)
        for (c = 0; c < b->size; c++)
            if (b->cell[r][c] == ' ') return 0;
    return 1;
}
#endif
