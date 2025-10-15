/*
** EPITECH PROJECT, 2025
** str cat
** File description:
** str cat
*/

#include <unistd.h>

int my_strlen2(char const *str)
{
    int x = 0;

    for (int i = 0; str[i] != '\0'; i++){
        x++;
    }
    return x;
}

char *my_strcat(char *dest, char const *src)
{
    int l = my_strlen2(dest);

    for (int i = 0; src[i] != '\0'; i++) {
        dest[l + i] = src[i];
    }
    return dest;
}
