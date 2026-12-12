#include <cstdlib>
#include <ncurses.h>

#define UP_ARROW 259
#define DOWN_ARROW 258
#define RIGHT_ARROW 261
#define LEFT_ARROW 260

int main() {
    initscr();
    cbreak();
    noecho();
    keypad(stdscr, true);

    int ch;
    while ((ch = getch()) != 'q') {
        clear();
        printw("KEY PRESSED: %d\n", ch);
        refresh();
    }
    endwin();

    return EXIT_SUCCESS;
}