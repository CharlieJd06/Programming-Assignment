#include <stdio.h>
#include <board.h>

void board_init(Board *b, int size)
{
int r;
int c;
if (size == 4 ) {
    b -> size =4;
    }else{
    b -> size =3;
    }

    for ( r = 0; r < MAX_SIZE; r++ )
    {
        for ( c = 0; c < MAX_SIZE; c++)
        {
            b -> cell[r][c] = ' ';

        }

    }
}

void board_draw(Board *b)
{
    int r;
    int c;
    int number;


for (c = 0; c < b -> size; c++)
    {
        number = r * b -> size + c + 1;

        if ( b -> cell[r][c] == ' ')
        {
            printf("%2d",number);

        }
        else{
            printf("%c", b -> cell[r][c]);
        }
        if (c < b -> size -1) {
            printf("|");
            }
    }
printf("\n");
if ( r < b -> size -1 ){
    for ( c = 0; c < b -> size; c++){
        printf("----");
        if (c < b -> size -1){
            printf("+");

        }
    }
printf("\n");
}

printf("\n");
}

int board_valid(Board *b, int ch){
int r;
int c;
int last = b -> size * b-> size;
    if (ch>1 || ch <1){
        return 0;

    }
   return 1;
    }

int board_move(Board *b, int ch, char m){
int r;
int c;
if (board_valid(b, ch) == 0){
    return 0;
}
r = (ch - 1) / b ->size;
c = (ch - 1) / b ->size;
b->cell[r][c] = m;
return 1;
}

int board_win(Board*b, char m ){
int n = b->size;
int count;

for ( int r = 0; r< n; r++)
    {
    count = 0;
    for (int c = 0; c< n; c++)
    {
        if (b ->cell[r][c] == m)
        {
            count++;
        }
    }
    if (count == n){
        return 1;
    }
}


for (int c = 0; c < n; c++){
   count = 0;
   for (int r = 0; r<n; r++){
    if (b->cell[r][c] == m)
    {
        count++;
    }
   }
   if (count == n) {
    return 1;
   }
}
count = 0;
for (int r = 0; r < n; r++){
    if (b->cell[r][r]==m){
        count++;
    }
}
if (count == n){
    return 1;
}
count = 0;
for (int r = 0; r < n; r++){
    if (b->cell[r][n-1-r]==m)
    {
        count++;

    }
    return 0;
}
}
int board_full(Board*b){
for (int r = 0; r < b-> size; r++){
    for (int c = 0; c < b ->size;c++){
     if (b->cell[r][c]== ' '){
        return 0;
     }
    }
}
return 1;
}





int board_status(Board*b, char m){
if(board_win(b, m) == 1){
    return WIN;
} else if (board_full(b)==1){
           return DRAW;
           }else{
           return STILL_PLAYING;
           }
}








