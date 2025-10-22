/*
** EPITECH PROJECT, 2025
** frac_cmpt
** File description:
** count fractional digits helper
*/

#include "my.h"

int frac_cmpt(double nb)
{
    int cmpt = 0;

    while ((long int)nb != nb) {
        nb *= 10;
        cmpt++;
    }
    if (cmpt == 13)
        cmpt = 6;
    return cmpt;
}
