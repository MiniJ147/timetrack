#include "render.h"
#include <stdio.h>

void render()
{
    tc_enter_alt_screen();

    printf("hello world!\n");
    // tc_move_cursor(1, 0);
    // printf("h");

    getchar(); // pause 

    tc_exit_alt_screen();
}
