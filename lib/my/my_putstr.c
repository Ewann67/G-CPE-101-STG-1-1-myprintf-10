/*
** EPITECH PROJECT, 2025
** task02
** File description:
** task02
*/

#include <unistd.h>

void my_putchar1(char c)
{
    write(1, &c, 1);
}

int my_putstr(char const *str)
{
    for (int i = 0; str[i] != '\0'; i++){
        my_putchar1(str[i]);
    }
    return (0);
}
