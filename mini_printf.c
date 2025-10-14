/*
** EPITECH PROJECT, 2025
** miniprint
** File description:
** miniprint
*/

#include <stdio.h>
#include <stdarg.h>
#include <unistd.h>

static void my_putchar(char c)
{
    write(1, &c, 1);
}

static void my_put_nbr(int nb)
{
    int modulo;

    modulo = 0;
    if (nb <= 9 && nb >= 0)
        my_putchar(nb + '0');
    if (nb < 0){
        my_putchar('-');
        nb = nb * (- 1);
        if (nb <= 9 && nb >= 0)
            my_put_nbr(nb);
    }
    if (nb > 9){
        modulo = nb % 10;
        my_put_nbr(nb / 10);
        my_putchar(modulo + '0');
    }
}

static int my_putstr(char const *str)
{
    for (int i = 0; str[i] != '\0'; i++){
        my_putchar(str[i]);
    }
    return (0);
}

static int my_strlen(char const *str)
{
    int x = 0;

    for (int i = 0; str[i] != '\0'; i++){
        x++;
    }
    return x;
}

static int print_char(const char *format, int i, va_list args)
{
    int car = 0;

    if (format[i] == '%' && format[i + 1] == 's'){
        my_putstr(va_arg(args, char *));
        i = i + 2;
    }
    if (format[i] == '%' && format[i + 1] == 'c'){
        car = va_arg(args, int);
        my_putchar((char)car);
        i = i + 2;
    }
    return i;
}

static int print_nbr(const char *format, int i, va_list args)
{
    if (format[i] == '%' && format[i + 1] == 'd'
        || format[i] == '%' && format[i + 1] == 'i'){
        my_put_nbr(va_arg(args, int));
        i = i + 2;
    }
    return i;
}

static int print_percent(const char *format, int i)
{
    if (format[i] == '%' && format[i + 1] == '%')
        i++;
    return i;
}

static int return_to_line(const char *format, int i)
{
    if (format[i] == '\\' && format[i + 1] == 'n')
        my_putchar('\n');
    return i;
}

int mini_printf(const char *format, ...)
{
    va_list args;

    va_start(args, format);
    if (format[0] == '%')
        return 0;
    for (int i = 0; i < my_strlen(format); i++){
        i = print_char(format, i, args);
        i = print_nbr(format, i, args);
        i = print_percent(format, i);
        i = return_to_line(format, i);
        my_putchar(format[i]);
    }
    va_end(args);
    return 0;
}
