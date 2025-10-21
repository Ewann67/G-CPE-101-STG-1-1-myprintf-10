/*
** EPITECH PROJECT, 2025
** print
** File description:
** print
*/

/*
** EPITECH PROJECT, 2025
** printf
** File description:
** printf
*/

#include <stdlib.h>
#include "my.h"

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

static void show_scientist(float nbr, int cmpt)
{
    float temp = nbr;

    for (int i = 0; i < cmpt - 1; i++){
        nbr = nbr / 10;
    }
    my_putfloat(nbr);
    my_putstr("E+0");
    my_put_nbr(cmpt - 1);
}

void my_put_scientist_upper(double nbr)
{
    int cmpt = my_nbrlen(nbr);
    double entier_nbr = (long int)nbr;
    double temp = 0;

    if (entier_nbr >= 1){
        show_scientist(nbr, cmpt);
    }
    if (nbr <= 1){
        temp = nbr;
        for (int i = 0; (int)temp <= 0; i++){
            temp = temp * 10;
            cmpt++;
        }
        my_putfloat(temp);
        my_putstr("E-0");
        my_put_nbr(cmpt - 1);
    }
}
