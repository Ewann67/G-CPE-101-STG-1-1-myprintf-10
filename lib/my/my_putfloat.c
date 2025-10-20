/*
** EPITECH PROJECT, 2025
** printf
** File description:
** printf
*/

#include <stdio.h>
#include <stdlib.h>
#include "../../include/my.h"

static float negverif(float nb)
{
    if (nb < 0.0f){
        nb = -nb;
        my_putchar('-');
    }
    return nb;
}

static int digit_verif(int digit)
{
    if (digit < 0)
        digit = 0;
    if (digit > 9)
        digit = 9;
    my_putchar('0' + digit);
    return digit;
}

void my_putfloat(float nb)
{
    int precision = 6;
    int entier = (int)nb;
    float frac = nb - (int)nb;
    const float TOL = 1e-6f;
    int digit = 0;

    nb = negverif(nb);
    my_put_nbr(entier);
    my_putchar('.');
    if (frac < 0.0f)
        frac = -frac;
    for (int i = 0; i < precision; ++i) {
        frac *= 10.0f;
        digit = (int)(frac + TOL);
        digit = digit_verif(digit);
        frac -= (float)digit;
    }
}
