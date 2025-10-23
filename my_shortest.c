/*
** EPITECH PROJECT, 2025
** my_shortest
** File description:
** flag g
*/

#include "my.h"
#include <stdlib.h>

void my_shortest(double nb)
{
    struct float_list fl = my_return_float(nb);
    struct arg_list arg = my_return_scientist(nb);
    int float_len = (my_nbrlen(fl.entier) + my_nbrlen(fl.frac) + 1);
    int sci = (my_nbrlen(arg.nbr) + my_strlen(arg.str) + my_nbrlen(arg.expo));

    sci += 7;
    if (float_len <= sci) {
        my_put_nbr(fl.entier);
        if (zero_killer(fl.frac) != 0){
            my_putchar('.');
            my_put_nbr(zero_killer(fl.frac));
        }
    } else {
        my_putfloat(arg.nbr);
        my_putstr(arg.str);
        my_put_nbr(arg.expo);
    }
}
