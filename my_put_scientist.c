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
    my_put_nbr(decimal);
}

int my_pow(int nbr, int expo)
{
    int result = nbr * nbr;
    
    if (expo == 1)
        return nbr;
    if (expo == 0)
        return 1;
    for (int i = 2; i < expo; i++){
        result = result * nbr;
    }
    return result;
}

float my_negpow(float nbr, int expo)
{
    float result = nbr / nbr;
    if (expo == 0)
        return 1;
    for (int i = 0; i < expo; i++){
        result = result / nbr;
    }
    return result;
}

void show_scientist(int nbr, int cmpt)
{
    int temp = nbr;

    for(int i = 1; i < cmpt; i++){
        nbr = nbr / 10;
    }
    my_put_nbr(nbr);
    my_putchar(',');
    my_put_nbr((temp -(nbr * my_pow(10, cmpt - 1))));
    my_putstr("e+");
    my_put_nbr(cmpt - 1);
}

int entiernbr(int nbr)
{
    int cmpt = 0;

    while (nbr > 1){
        nbr = nbr / 10;
        cmpt++;
    }
    return cmpt;
}

void my_put_scientist(float nbr)
{
    int cmpt = 0;
    //int entier_nbr = (int)nbr;

    //if (entier_nbr >= 1){
    //    cmpt = entiernbr(entier_nbr);
    //    show_scientist(entier_nbr, cmpt);
    //}
    if (nbr <= 1){
        float temp = nbr;
        while ((int)temp <= 0){
            cmpt++;
            temp = temp * 10;
        }
        my_putfloat(temp);
    }
}

int main(void)
{
    my_put_scientist(0.00207);
}
