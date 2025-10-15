/*
** EPITECH PROJECT, 2025
** printf
** File description:
** printf
*/

#include <stdio.h>
#include "include/my.h"

void my_putfloat(float nb)
{
    int entier = (int)nb;
    float decimal = (nb - entier);

    if (decimal < 0){
        decimal = -decimal;
    }
    while ((int)decimal != decimal){
        decimal = (decimal * 10);
    }
    my_put_nbr(entier);
    my_putchar(',');
    my_put_nbr(decimal + 5);
}
