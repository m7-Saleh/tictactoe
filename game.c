#include "game.h"
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

static int read_move(void) {
    char buf[64];


    printf("Enter a position (0-8): ");
    fflush(stdout);

    
    if (!fgets(buf, sizeof(buf), stdin)) {
        return -1; 
    }

    
    char *p = buf;
    while (*p && isspace((unsigned char)*p)) p++;

    
    char *end = p;
    while (*end && isdigit((unsigned char)*end)) end++;

    
    while (*end && isspace((unsigned char)*end)) end++;
    if (*end != '\0' && *end != '\n') {
        return -2; 
    }

    
    long v = strtol(p, NULL, 10);
    if (v < 0 || v > 8) return -3;
    return (int)v;
}

void game_loop(Board *b) {
    char player = 'X';
    while (1) {
        board_print(b);
        int pos = read_move();
        if (pos < 0) {
            printf("Invalid input. Please type a number 0-8 using English digits.\n");
            continue;
        }
        if (!board_place(b, pos, player)) {
            printf("Invalid move (occupied or out of range). Try again.\n");
            continue;
        }
        if (board_win(b, player)) {
            board_print(b);
            printf("Player %c wins!\n", player);
            break;
        }
        if (board_full(b)) {
            board_print(b);
            printf("It's a draw!\n");
            break;
        }
        player = (player == 'X') ? 'O' : 'X';
    }
}
