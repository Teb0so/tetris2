#include "curses/draw.h"
#include "game.h"

void levelselect_inputhandler(Game *g) {
    int ch = draw_getinput();

    switch (ch){
        case 's': if (g->score.level + 5 <= 9) g->score.level += 5; break;
        case 'w': if (g->score.level - 5 >= 0) g->score.level -= 5; break;
        case 'd': if (g->score.level + 1 <= 9) g->score.level++; break;
        case 'a': if (g->score.level - 1 >= 0) g->score.level--; break;
        case '\r': case '\n': game_init(g); g->scene = GAME; break;
        case '0': g->score.level = 0; game_init(g); break;
        case '1': g->score.level = 1; game_init(g); break;
        case '2': g->score.level = 2; game_init(g); break;
        case '3': g->score.level = 3; game_init(g); break;
        case '4': g->score.level = 4; game_init(g); break;
        case '5': g->score.level = 5; game_init(g); break;
        case '6': g->score.level = 6; game_init(g); break;
        case '7': g->score.level = 7; game_init(g); break;
        case '8': g->score.level = 8; game_init(g); break;
        case '9': g->score.level = 9; game_init(g); break;
        case 'q': g->running = false; break;
    }
}
