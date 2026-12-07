#include <stdio.h>
#include <stdbool.h>
#include <time.h>
#include <stdlib.h>
#include <locale.h>

#include "game.h"
#include "curses/draw.h"

#define FPS 60
#define FRAME_TIME (1000000000L / FPS)

static void main_loop(Game *g, Window w) {
    struct timespec start, end;
    while(g->running) {
        clock_gettime(CLOCK_MONOTONIC, &start);

        // Game logic

        switch (g->scene) {
            case GAME: game_update(g, w); draw_game(*g, w); break;
            case LEVEL: levelselect_update(g); levelselect_draw(*g, w); break;
        }

        clock_gettime(CLOCK_MONOTONIC , &end);
        long int frame_ns = (end.tv_sec - start.tv_sec) * 1000000000L +
                            (end.tv_nsec - start.tv_nsec);
        if (frame_ns < FRAME_TIME) {
            struct timespec sleep_time;
            sleep_time.tv_sec = 0;
            sleep_time.tv_nsec = FRAME_TIME - frame_ns;
            nanosleep(&sleep_time, NULL);

            if (!g->paused) {
                g->frame ++;
            }
        }
    }
}

int levelselector() {
    char buf[32];

    printf("Enter a level [0-9]: ");
    fgets(buf, sizeof(buf), stdin);

    int level = atoi(buf);

    return level;
}

int main(void) {
    Game g;
    Window w;

    setlocale(LC_CTYPE,"C-UTF-8");

    if (!draw_begin(&w)) {
        draw_end();
        return 1;
    }

    game_init(&g);
    g.scene = LEVEL;
    g.score.level = 0;

    main_loop(&g, w);

    draw_end();

    printf("Score: %d\n", g.score.score);
    return 0;
}
