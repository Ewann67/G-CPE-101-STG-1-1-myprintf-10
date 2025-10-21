/*
** EPITECH PROJECT, 2025
** printf
** File description:
** printf
*/

#include <stdio.h>
#include <stdarg.h>
#include "include/my.h"

struct arg_list {
    char arg;

    void (*pf)(va_list);
};

static void handle_char(va_list ap)
{
    char c = (char)va_arg(ap, int);

    my_putchar(c);
}

static void handle_str(va_list ap)
{
    char *s = va_arg(ap, char *);

    my_putstr(s);
}

static void handle_int(va_list ap)
{
    int n = va_arg(ap, int);

    my_put_nbr(n);
}

static void handle_float(va_list ap)
{
    double d = va_arg(ap, double);

    my_putfloat(d);
}

static void handle_scientist(va_list ap)
{
    double d = va_arg(ap, double);

    my_put_scientist(d);
}

static void handle_scientist_upper(va_list ap)
{
    double d = va_arg(ap, double);

    my_put_scientist_upper(d);
}

static void handle_percent(va_list ap)
{
    my_putchar('%');
}

static void handle_hexa(va_list ap)
{
    char *hexa = decimal_to_hexa(va_arg(ap, int));

    my_putstr(hexa);
}

static int show_tag(const char *str, va_list args, int i)
{
    struct arg_list s1[10] = {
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
    };

    for (int j = 0; j < 10; j++){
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
        if (str[i] == '%'){
            i = show_tag(str, args, i);
        }
        if (str[i] == '\0')
            break;
        my_putchar(str[i]);
    }
    va_end(args);
}
