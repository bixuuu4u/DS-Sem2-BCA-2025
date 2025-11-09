#ifndef COLORS_H
#define COLORS_H

// ANSI color codes
#define RED "\x1b[31m"
#define GREEN "\x1b[32m"
#define YELLOW "\x1b[33m"
#define BLUE "\x1b[34m"
#define MAGENTA "\x1b[35m"
#define CYAN "\x1b[36m"
#define WHITE "\x1b[37m"
#define RESET "\x1b[0m"

// Macros to color strings easily
#define RED_TEXT(x) RED x RESET
#define GREEN_TEXT(x) GREEN x RESET
#define YELLOW_TEXT(x) YELLOW x RESET
#define BLUE_TEXT(x) BLUE x RESET
#define MAGENTA_TEXT(x) MAGENTA x RESET
#define CYAN_TEXT(x) CYAN x RESET
#define WHITE_TEXT(x) WHITE x RESET

#endif // COLORS_H
