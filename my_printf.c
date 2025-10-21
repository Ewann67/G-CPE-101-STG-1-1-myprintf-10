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

void handle_char(va_list ap)
{
    char c = (char)va_arg(ap, int);
    my_putchar(c);
}

void handle_str(va_list ap)
{
    char *s = va_arg(ap, char *);
    my_putstr(s);
}

void handle_int(va_list ap)
{
    int n = va_arg(ap, int);
    my_put_nbr(n);
}

void handle_float(va_list ap)
{
    double d = va_arg(ap, double);
    my_putfloat(d);
}

void handle_scientist(va_list ap)
{
    double d = va_arg(ap, double);
    my_put_scientist(d);
}

void handle_scientist_upper(va_list ap)
{
    double d = va_arg(ap, double);
    my_put_scientist_upper(d);
}

void handle_percent(va_list ap)
{
    my_putchar('%');
}
void my_printf(const char* str, ...)
{
 struct arg_list s1[9] = {
        {'c', handle_char},
        {'s', handle_str},
        {'d', handle_int},
        {'i', handle_int},
        {'F',handle_float},
        {'f', handle_float},
        {'e', handle_scientist},
        {'E', handle_scientist_upper},
        {'%', handle_percent},
    };

    va_list args;
    va_start(args, str);
    for (int i = 0; str[i] != '\0'; i++){
        if (str[i] == '%'){
            for (int j = 0; j < 9; j++){
                //printf("%c", s1[j].arg);
                if ((char)s1[j].arg == str[i + 1]){
                       s1[j].pf(args);
                        i += 2;
                        break;
                }
            }
        }
        if(str[i] == '\0')
            break;
        my_putchar(str[i]);
    }
    va_end(args);
}

int main(void)
{
    my_printf("%E\n", 1.0);
    printf("%E\n", 1.0);
}
