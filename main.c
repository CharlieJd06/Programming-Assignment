typedef struct
{
    int size;
    char cell[3][4];

}Board;
void board_intit(Board *b, int size);


void board_draw(Board*b);




int board_move(Board*b, int ch,char m);
