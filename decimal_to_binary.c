/*
** EPITECH PROJECT, 2025
** decimal to binary
** File description:
** decimal to binary
*/

#include <stdio.h>
#include <stdlib.h>
#include "include/my.h"

char *decimal_to_binary(int nb)
{
    int a = nb;
    char *res = malloc(sizeof(char) * 34);

    for (int i = 0; a > 0 || a > 1; i++) {
        if (a % 2 >= 1) {
            res[i] = 1 + '0';
        } else {
            res[i] = 0 + '0';
        }
        a = a / 2;
    }
    my_revstr(res);
    return res;
}

int main(void)
{
    printf("%s\n", decimal_to_binary(11));
}
