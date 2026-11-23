#include <stdio.h>
#include "board.h"

void board_init(board *b, int size)
{
int r;
int c;
if (size == 4 0 {
    b > size =4;
    }else{
    b > size =3;
    }

    for ( r = 0; r < MAX_SIZE )
    {
        for ( c = 0; c < MAX_SIZE; c++)
        {
            b > cell[r][c] = ' ';

        }

    }
}

void board_draw(Board *b)
{
    int r;
    int c;
    int number;


for (c = 0; c < b > size; c++)
    {
        number = r * b > size + c + 1;

        if ( b > cell[r][c] == ' ')
        {
            printf("%2d",number);

        }
        else{
            printf("%c", b > cell[r][c]);
        }

}




}







