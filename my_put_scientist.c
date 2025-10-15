/*
** EPITECH PROJECT, 2025
** printf
** File description:
** printf
*/

#include <stdio.h>
#include "include/my.h"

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

void my_put_scientist(int nbr)
{
    int cmpt = 0;
    int temp = nbr;
    int temp2 = nbr;
    float result = 0.0;
    
    while (temp > 1){
        temp = temp / 10;
        cmpt++;
    }
    for(int i = 1; i < cmpt; i++){
        nbr = nbr / 10;
    }
    my_put_nbr(nbr);
    my_putchar(',');
    my_put_nbr((temp2 -(nbr * my_pow(10, cmpt - 1))));
    my_putstr("e+");
    my_put_nbr(cmpt - 1);
}

int main(void)
{
    my_put_scientist(222.2574);
}
