#include <algorithm>
#include <array>
#include <cmath>
#include <cstddef>
#include <cstdlib>
#include <ncurses.h>
#include <string>
#define UP_ARROW 259
#define DOWN_ARROW 258
#define RIGHT_ARROW 261
#define LEFT_ARROW 260
#define ENTER 10

const char* get_symbol(int selected, int who_ami) {
    if (selected == who_ami)
        return "> ";
    return "";
}
int main() {
    initscr();
    cbreak();
    noecho();
    keypad(stdscr, true);
    curs_set(0);
    int ch;
    int selected = 0;
    int active_selection = -1;
    std::array<const char*, 3> selection_messages = {
        "[Kelvin Selected]\n", "[Fahrenheit Selected]\n", "[Celsius Selected]\n"};
    while ((ch = getch()) != 'q') {
        if (ch == UP_ARROW)
            selected--;
        if (ch == DOWN_ARROW)
            selected++;
        selected = std::min(2, std::max(0, selected));
        clear();

        printw("%sKelvin\n", get_symbol(selected, 0));
        printw("%sFahrenheit\n", get_symbol(selected, 1));
        printw("%sCelsius\n", get_symbol(selected, 2));

        if (ch == ENTER) {
            active_selection = selected;
        }
        if (active_selection >= 0) {
            printw("%s", selection_messages.at(active_selection));
        }

        refresh();
    }
    endwin();

    return EXIT_SUCCESS;
}