#ifndef DRAW_H
#define DRAW_H

#define GAME_WIDTH 67
#define GAME_HEIGHT 20

#include "../game.h"

extern void levelselect_update(Game *g);
extern void levelselect_draw(Game g, Window w);
extern int draw_getinput();
extern int draw_begin(Window *w);
extern int draw_end();
extern void game_update(Game *g, Window w);
extern void draw_game(Game g, Window w);
extern void draw_table(Game g, Window w);
extern void draw_stats(Game g, Window w);
extern void draw_statsl(Game g, Window w);

#endif //DRAW_H
