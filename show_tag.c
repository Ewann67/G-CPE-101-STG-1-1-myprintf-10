/*
** EPITECH PROJECT, 2025
** print
** File description:
** print
*/

#include "my.h"
#include <stdarg.h>

struct arg_list1
{
    char arg;
    void (*pf)(va_list);
};

struct arg_list2
{
    char arg;
    int (*pf)(const char *, va_list);
};
static const struct arg_list1 s1[16] = {
    {'c', handle_char},
    {'s', handle_str},
    {'d', handle_int},
    {'i', handle_int},
    {'F', handle_float},
    {'f', handle_float},
    {'e', handle_scientist},
    {'E', handle_scientist_upper},
    {'%', handle_percent},
    {'x', handle_hexa},
    {'X', handle_hexa_upper},
    {'n', handle_nothing},
    {'p', handle_pointer},
    {'u', handle_unsigned},
    {'g', handle_shortest},
    {'a', handle_float_to_hexa},
};

static const struct arg_list2 s2[1] = {
    {'-', nb_to_left},
};

int show_tag(const char *str, va_list args, int i)
{
    for (int j = 0; j < 1; j++) {
        if ((char)s2[j].arg == str[i + 1])
            return s2[j].pf(str, args);
    }
    for (int j = 0; j < 15; j++){
        if ((char)s1[j].arg == str[i + 1]){
            s1[j].pf(args);
            return i + 2;
        }
    }
    return i;
}
