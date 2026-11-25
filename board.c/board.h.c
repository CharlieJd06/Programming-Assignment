#define board.h

typedef struct
{
    int size;
    char num[17];

}Board;
int board_intit(Board *b, int ch, char m);

int win(Board *b);
