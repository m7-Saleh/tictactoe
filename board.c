#include "board.h"
#include <stdio.h>

void board_init(Board *b) {
    for (int i = 0; i < BOARD_SIZE; i++)
        b->cells[i] = ' ';
}

bool board_place(Board *b, int pos, char mark) {
    if (pos < 0 || pos >= BOARD_SIZE) return false;
    if (b->cells[pos] != ' ') return false;
    b->cells[pos] = mark;
    return true;
}

void board_print(const Board *b) {
    for (int r = 0; r < 3; r++) {
        printf(" %c | %c | %c \n",
               b->cells[r*3], b->cells[r*3+1], b->cells[r*3+2]);
        if (r < 2) printf("---+---+---\n");
    }
}

static bool line3(const Board *b, int a, int c, int e, char m) {
    return b->cells[a]==m && b->cells[c]==m && b->cells[e]==m;
}

bool board_win(const Board *b, char m) {
    return
      line3(b,0,1,2,m) || line3(b,3,4,5,m) || line3(b,6,7,8,m) ||
      line3(b,0,3,6,m) || line3(b,1,4,7,m) || line3(b,2,5,8,m) ||
      line3(b,0,4,8,m) || line3(b,2,4,6,m);
}

bool board_full(const Board *b) {
    for (int i = 0; i < BOARD_SIZE; i++)
        if (b->cells[i] == ' ') return false;
    return true;
}
