#include <algorithm>
#include <array>
#include <clocale>
#include <cstdlib>
#include <ncurses.h>
#include <string>
#include <string_view>
constexpr std::string_view banner = R"(
 ██████╗ ██████╗ ███╗   ██╗██╗   ██╗███████╗██████╗ ████████╗███████╗██████╗ 
██╔════╝██╔═══██╗████╗  ██║██║   ██║██╔════╝██╔══██╗╚══██╔══╝██╔════╝██╔══██╗
██║     ██║   ██║██╔██╗ ██║██║   ██║█████╗  ██████╔╝   ██║   █████╗  ██████╔╝
██║     ██║   ██║██║╚██╗██║╚██╗ ██╔╝██╔══╝  ██╔══██╗   ██║   ██╔══╝  ██╔══██╗
╚██████╗╚██████╔╝██║ ╚████║ ╚████╔╝ ███████╗██║  ██║   ██║   ███████╗██║  ██║
 ╚═════╝ ╚═════╝ ╚═╝  ╚═══╝  ╚═══╝  ╚══════╝╚═╝  ╚═╝   ╚═╝   ╚══════╝╚═╝  ╚═╝
)";

constexpr int cdistance = 30;
constexpr uint banner_height = 5;
constexpr uint banner_margin = 4;
constexpr std::array<std::string_view, 3> options = {"Kelvin", "Fahrenheit", "Celsius"};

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
void process_input(int ch, uint& hovered, uint& column, uint& selected_first,
                   uint& selected_second) {
    if (ch == KEY_DOWN)
        (hovered)++;
    else if (ch == KEY_UP)
        (hovered)--;
    hovered = std::clamp((hovered), 0u, (uint)options.size() - 1u);
    if (ch == ' ') {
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
}
void render_menu(uint hovered, uint selected_first, uint selected_second, uint column, bool typing,
                 std::string input) {

    mvprintw(banner_height + banner_margin - 2, 3, "%s", "Convert from");
    mvprintw(banner_height + banner_margin - 2, 3 + cdistance, "%s", "Convert To");
    for (uint i = 0; i < options.size(); ++i) {
        mvprintw((int)i + banner_height + banner_margin, 0 + (column)*cdistance, "%s",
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
    int input_y = (int)options.size() + banner_height + banner_margin + 5;
    if (typing)
        mvprintw(input_y, 3, "Number: %s_", input.c_str());
    else
        mvprintw(input_y, 3, "Number: (press 'i' to input)");
    mvprintw(options.size() + banner_height + banner_margin + 2, 3, "%s",
             "Press 'q' to exit. Arrows to navigate");
    mvprintw(options.size() + banner_height + banner_margin + 3, 3, "%s", "Use space to select");
}
int main() {
    setlocale(LC_ALL, "");
    initscr();
    cbreak();
    noecho();
    keypad(stdscr, true);
    curs_set(0);

    int ch = 0;
    uint hovered = 0;
    uint selected_first = -1;
    uint selected_second = -1;
    uint column = 0;
    bool typing = false;
    std::string input = "";
    while (true) {
        clear();
        addstr(banner.data());
        render_menu(hovered, selected_first, selected_second, column, typing, input);
        refresh();

        ch = getch();
        if (ch == 'q')
            break;
        if (ch == 'i') {
            typing = true;
            input.clear();
            continue;
        }

        if (typing) {
            if (ch == KEY_ENTER || ch == '\n')
                typing = false;
            else if (ch == 27)
                typing = false;
            else if (selected_first == (uint)-1 || selected_second == (uint)-1)
                typing = false;
            else if (ch >= '0' && ch <= '9' && input.size() < 32)
                input.push_back(ch);
            else if (ch == KEY_BACKSPACE && !input.empty())
                input.pop_back();
            continue;
        }
        process_input(ch, hovered, column, selected_first, selected_second);
    }

    endwin();

    return EXIT_SUCCESS;
}