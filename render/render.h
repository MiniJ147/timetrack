/*
Render.h

As of writing, this file is meant to be a single header temrinal UI TUI library.
It will handle all rendering required for my terminal applications including this one.

*/

#ifndef RENDER_H
#define RENDER_H

// moves the cursor to given line (Y) and column (X)
#define tc_move_cursor(X, Y) printf("\033[%d;%dH", Y, X)

// puts screen on seperate window
#define tc_enter_alt_screen() printf("\033[?1049h\033[H")

// restores screen after tc_enter_alt_screen
#define tc_exit_alt_screen() puts("\033[?1049l")

void render();

#endif
