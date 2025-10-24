/*
** EPITECH PROJECT, 2025
** printf
** File description:
** printf
*/

#include <stdio.h>
#include <stdarg.h>
#include "my.h"

struct arg_list1
{
    char arg;

    void (*pf)(va_list);
};

struct arg_list2
{
    char arg;
    int (*pf)(const char *);
};

int nb_to_left(const char *str)
{
    int i = 0;
    int j = 0;
    char nbr[20];

    for (; str[i] != '\0'; i++) {
        if (str[i] == '%' && str[i + 1] == '-')
            break;
    }
    j = i;
    i = 0;
    for (; my_isnumeric(str[j]) == 1; j++) {
        nbr[i] = str[j];
        i++;
    }
    return 0;
}

static const struct arg_list2 s2[1] = {
    {'-', nb_to_left},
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
static int show_tag(const char *str, va_list args, int i)
{
    for (int j = 0; j < 1; j++) {
        if ((char)s2[j].arg == str[i + 1])
            s2[j].pf(str);
    }
    for (int j = 0; j < 15; j++){
        if ((char)s1[j].arg == str[i + 1]){
            s1[j].pf(args);
            return i + 2;
        }
    }
    return i;
}

void my_printf(const char *str, ...)
{
    va_list args;

    va_start(args, str);
    for (int i = 0; str[i] != '\0'; i++){
        if (str[i] == '%')
            i = show_tag(str, args, i);
        if (str[i] == '\0')
            break;
        my_putchar(str[i]);
    }
    va_end(args);
}
