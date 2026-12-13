#include <algorithm>
#include <array>
#include <clocale>
#include <cstdlib>
#include <ncurses.h>
#include <string_view>
constexpr std::string_view banner = R"(
  ####   ####  #   # #   # ##### ####  ##### ##### ####
 #      #    # ##  # #   # #     #   #   #   #     #   #
 #      #    # # # # #   # ####  ####    #   ####  ####
 #      #    # #  ## #   # #     #  #    #   #     #  #
  ####   ####  #   #  ###  ##### #   #   #   ##### #   #
)";

constexpr int cdistance = 30;
constexpr uint banner_height = 5;
constexpr uint banner_margin = 4;

std::string_view mark_selected(uint selected, uint whoami) {
    if (selected == whoami) {
        return "[x]";
    }
    return "[ ]";
}
std::string_view mark_hovered(uint hovered, uint whoami) {
    if (hovered == whoami) {
        return "-->";
    }
    return "";
}
int main() {
    initscr();
    cbreak();
    noecho();
    keypad(stdscr, true);
    curs_set(0);
    setlocale(LC_ALL, "");
    int ch = 0;
    uint hovered = 0;
    uint selected_first = -1;
    uint selected_second = -1;
    uint column = 0;
    constexpr std::array<std::string_view, 3> options = {"Kelvin", "Fahrenheit", "Celsius"};

    do {
        clear();
        addstr(banner.data());
        if (options.empty()) {
            printw("No options.\n");
            continue;
        }
        if (ch == KEY_DOWN)
            hovered++;
        else if (ch == KEY_UP)
            hovered--;
        hovered = std::clamp(hovered, 0u, (uint)options.size() - 1u);
        if (ch == KEY_BACKSPACE) {
            if (hovered != selected_first && hovered != selected_second) {
                if (column == 0) {
                    selected_first = hovered;
                } else {
                    selected_second = hovered;
                }
            }
        }
        if (ch == KEY_RIGHT) {
            column = 1;
        }
        if (ch == KEY_LEFT) {
            column = 0;
        }
        mvprintw(banner_height + banner_margin - 2, 3, "%s", "Convert from");
        mvprintw(banner_height + banner_margin - 2, 3 + cdistance, "%s", "Convert To");
        for (uint i = 0; i < options.size(); ++i) {
            mvprintw((int)i + banner_height + banner_margin, 0 + column * cdistance, "%s",
                     mark_hovered(hovered, i).data());
            mvprintw((int)i + banner_height + banner_margin, 3 + cdistance, "%s",
                     mark_selected(selected_second, i).data());
            mvprintw((int)i + banner_height + banner_margin, 7 + cdistance, "%.*s",
                     (int)options[i].size(), options[i].data());
            mvprintw((int)i + banner_height + banner_margin, 3, "%s",
                     mark_selected(selected_first, i).data());
            mvprintw((int)i + banner_height + banner_margin, 7, "%.*s", (int)options[i].size(),
                     options[i].data());
        }
        mvprintw(options.size() + banner_height + banner_margin + 2, 3, "%s",
                 "Press 'q' to exit. Arrows to navigate");
        mvprintw(options.size() + banner_height + banner_margin + 3, 3, "%s",
                 "Backspace to select");
    } while ((ch = getch()) != 'q');

    endwin();

    return EXIT_SUCCESS;
}