#ifndef BOARD_H
#define BOARD_H

#include <stdbool.h>

#define BOARD_SIZE 9

typedef struct {
    char cells[BOARD_SIZE];
} Board;

void board_init(Board *b);
bool board_place(Board *b, int pos, char mark);
void board_print(const Board *b);
bool board_win(const Board *b, char mark);
bool board_full(const Board *b);

#endif
