#include "temperature.hpp"
#include <array>
#include <charconv>
#include <clocale>

#include <cstdlib>
#include <ncurses.h>
#include <optional>
#include <string>
constexpr std::string_view banner = R"(
 ██████╗ ██████╗ ███╗   ██╗██╗   ██╗███████╗██████╗ ████████╗███████╗██████╗ 
██╔════╝██╔═══██╗████╗  ██║██║   ██║██╔════╝██╔══██╗╚══██╔══╝██╔════╝██╔══██╗
██║     ██║   ██║██╔██╗ ██║██║   ██║█████╗  ██████╔╝   ██║   █████╗  ██████╔╝
██║     ██║   ██║██║╚██╗██║╚██╗ ██╔╝██╔══╝  ██╔══██╗   ██║   ██╔══╝  ██╔══██╗
╚██████╗╚██████╔╝██║ ╚████║ ╚████╔╝ ███████╗██║  ██║   ██║   ███████╗██║  ██║
 ╚═════╝ ╚═════╝ ╚═╝  ╚═══╝  ╚═══╝  ╚══════╝╚═╝  ╚═╝   ╚═╝   ╚══════╝╚═╝  ╚═╝
)";

constexpr int cdistance = 30;
constexpr uint banner_height = 8;
constexpr uint banner_margin = 4;
constexpr std::array<std::string_view, 3> options = {"Kelvin", "Celsius", "Fahrenheit"};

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
        hovered = (hovered + 1) % options.size();
    else if (ch == KEY_UP)
        hovered = (hovered + options.size() - 1) % options.size();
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
                 const std::string& buffer, std::optional<double> input,
                 std::optional<double> result) {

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
    int input_y = (int)options.size() + banner_height + banner_margin + 2;
    if (typing)
        mvprintw(input_y, 3, "Number: %s_", buffer.c_str());
    else if (input)
        mvprintw(input_y, 3, "Number: %.2f", input.value());
    else
        mvprintw(input_y, 3, "Number: (press 'i' to input)");
    int result_y = input_y + 2;
    if (result && input) {
        std::string input_string;
        std::string converted_string;

        switch (selected_first) {
            case 0:
                input_string = Temperature::Display::kelvin(input.value());
                break;
            case 1:
                input_string = Temperature::Display::celsius(input.value());
                break;
            case 2:
                input_string = Temperature::Display::fahrenheit(input.value());
                break;
        }
        switch (selected_second) {
            case 0:
                converted_string = Temperature::Display::kelvin(result.value());
                break;
            case 1:
                converted_string = Temperature::Display::celsius(result.value());
                break;
            case 2:
                converted_string = Temperature::Display::fahrenheit(result.value());
                break;
        }
        mvprintw(result_y, 3, "%s = %s", input_string.c_str(), converted_string.c_str());
    }
    mvprintw(result_y + 2, 3, "%s", "Press 'q' to exit. Arrows to navigate");
    mvprintw(result_y + 3, 3, "%s", "Use space to select");
    mvprintw(result_y + 4, 3, "%s", "Press 'i' to enter number");
}
std::optional<double> convert(uint selected_first, uint selected_second, double from_nb) {
    // idx : 0 = kel, 1 = cel, 2 = fah
    std::optional<double> result;
    switch (selected_first) {
        case 0:
            switch (selected_second) {
                case 1:
                    result = Temperature::Convert::k_to_c(from_nb);
                    break;
                case 2:
                    result = Temperature::Convert::k_to_f(from_nb);
                    break;
            }
            break;
        case 1:
            switch (selected_second) {
                case 0:
                    result = Temperature::Convert::c_to_k(from_nb);
                    break;
                case 2:
                    result = Temperature::Convert::c_to_f(from_nb);
                    break;
            }
            break;
        case 2:
            switch (selected_second) {
                case 1:
                    result = Temperature::Convert::f_to_c(from_nb);
                    break;
                case 0:
                    result = Temperature::Convert::f_to_k(from_nb);
                    break;
            }
            break;
    }
    return result;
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
    std::optional<double> result;
    std::optional<double> d_input;
    while (true) {
        erase();
        addstr(banner.data());
        render_menu(hovered, selected_first, selected_second, column, typing, input, d_input,
                    result);
        refresh();

        ch = getch();
        if (ch == 'q')
            break;

        if (typing) {
            if (ch == KEY_ENTER || ch == '\n' || ch == '\r') {
                typing = false;
                double parsed{};
                auto [ptr, ec] = std::from_chars(input.data(), input.data() + input.size(), parsed);

                if (ec == std::errc{} && ptr == input.data() + input.size() && !input.empty()) {
                    d_input = parsed;
                    result = convert(selected_first, selected_second, d_input.value());
                } else {
                    result = std::nullopt;
                }
                continue;
            } else {
                result = std::nullopt;
            }
            if (ch == 27)
                typing = false;
            else if (selected_first == (uint)-1 || selected_second == (uint)-1)
                typing = false;
            else if (((ch >= '0' && ch <= '9') || ch == '.' || ch == '-') && input.size() < 32)
                input.push_back(ch);
            else if (ch == KEY_BACKSPACE && !input.empty())
                input.pop_back();

            continue;
        }
        if (ch == 'i') {
            typing = true;
            input.clear();
            d_input.reset();
            continue;
        }
        process_input(ch, hovered, column, selected_first, selected_second);
    }

    endwin();

    return EXIT_SUCCESS;
}