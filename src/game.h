#ifndef GAME_H
#define GAME_H

#include <stdbool.h>
#include "assets.h"
#include "common.h"

enum {
    GAME,
    LEVEL,
};

typedef struct {
    int score;
    int level;
    int lines;

    int t;
    int j;
    int z;
    int o;
    int s;
    int l;
    int i;
} Score;

typedef struct {
    int scene;
    bool running;
    bool preview;
    bool harddrop;
    bool paused;
    int frame;
    Table table;
    Piece piece;
    Score score;
} Game;

extern void game_init(Game *g);
extern void game_topoutchecker(Game *g);
extern void game_initpiece(Game *g);
extern void game_fallpiece(Game *g);
extern void game_drawtable(Game *g, Window w);
extern void game_drawpiece(Game *g);
extern void game_drawstats(Game *g, Window w);
extern void game_drawstatsl(Game *g, Window w);
extern void game_levelchecker(Game *g);
extern void game_inputhandler(Game *g);
extern void game_clearline(Game *g, Window);

#endif // GAME_H
