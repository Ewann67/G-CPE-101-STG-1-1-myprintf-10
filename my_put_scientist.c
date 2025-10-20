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

static char *int_to_char(int nbr)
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

void show_scientist(float nbr, int cmpt)
{
    float temp = nbr;

    for (int i = 0; i < cmpt - 1; i++){
        nbr = nbr / 10;
    }
    my_putfloat(nbr + 1e-7f);
    my_putstr("e+0");
    my_put_nbr(cmpt - 1);
}

void my_put_scientist(float nbr)
{
    int cmpt = my_nbrlen(nbr);
    float entier_nbr = (int)nbr;
    float temp = 0.0;

    if (entier_nbr >= 1){
        show_scientist(nbr, cmpt);
    }
    if (nbr <= 1){
        temp = nbr;
        while ((int)temp <= 0){
            cmpt++;
            temp = temp * 10;
        }
        my_putfloat(temp + 1e-6f);
        my_putstr("e-0");
        my_put_nbr(cmpt - 1);
    }
}

int main(void)
{
    my_put_scientist(98.0005);
    my_putchar('\n');
    printf("%e", 98.0005);
}
