#ifndef BOARD_H
#define BOARD_H

typedef struct
{
    int size;
    char cell[MAX_SIZE][MAX_SIZE];

}Board;
void board_intit(Board *b, int size);


void board_draw(Board*b);


int board_valid(Board*b, int ch);

int board_move(Board*b, int ch,char m);
int board_win(Board*b,char m);
int board_full(Board*b);
int board_status(Board*b, char m);

#endif
