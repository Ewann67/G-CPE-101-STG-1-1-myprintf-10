/*
** EPITECH PROJECT, 2025
** printf
** File description:
** printf
*/

#include <stdio.h>
#include <stdlib.h>
#include "include/my.h"

static int my_nbrlen(int nbr)
{
    int cmpt = 0;

    if (nbr == 0)
        return 1;
    if (nbr < 0)
        nbr = -nbr;
    while (nbr != 0) {
        nbr = nbr / 10;
        cmpt++;
    }
    return cmpt;
}

char *int_to_char(int nbr)
{
    int negative = (nbr < 0);
    int len = my_nbrlen(nbr);
    char *str = malloc(len + negative + 1);

    if (!str)
        return NULL;
    str[len + negative] = '\0';
    if (nbr < 0)
        nbr = -nbr;
    for (int i = len + negative - 1; i >= 0; i--) {
        str[i] = '0' + (nbr % 10);
        nbr /= 10;
    }
    if (negative)
        str[0] = '-';
    return str;
}
