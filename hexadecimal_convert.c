/*
** EPITECH PROJECT, 2025
** decimal to hexadecimal
** File description:
** decimal to hexadecimal
*/

#include <stdio.h>
#include "include/my.h"
#include <stdlib.h>

int add_negative_symb(int is_negative, char *res, int i)
{
    if (is_negative == 1) {
        res[i] = '-';
        i++;
    }
    return i;
}

int hexa_if_inf_zero(int nb, int is_negative)
{
    if (nb < 0) {
        nb = -nb;
        is_negative = 1;
    }
    return is_negative;
}

char *decimal_to_hexa(int nb)
{
    char *res = malloc(sizeof(char) * 9);
    int i = 0;
    int is_negative = 0;

    is_negative = hexa_if_inf_zero(nb, is_negative);
    if (nb == 0) {
        res = "0";
        return res;
    }
    for (int b; nb != 0; i++) {
        b = nb % 16;
        if (b >= 0 && b <= 9)
            res[i] = '0' + b;
        if (b >= 10 && b <= 15)
            res[i] = 'a' + (b - 10);
        nb = nb / 16;
    }
    i = add_negative_symb(is_negative, res, i);
    my_revstr(res);
    return res;
}

int main(void)
{
    printf("%s\n", decimal_to_hexa(0));
    printf("%x\n", 0);
}
