#include "board.h"
#include "game.h"

int main(void) {
    Board b;
    board_init(&b);
    game_loop(&b);
    return 0;
}
