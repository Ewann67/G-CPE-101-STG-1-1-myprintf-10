/*
** EPITECH PROJECT, 2025
** printf
** File description:
** printf
*/

#include <stdio.h>
#include "include/my.h"

/*
** EPITECH PROJECT, 2025
** intstring
** File description:
** intstring
*/

#include <stdlib.h>
#include <stdio.h>

int my_nbrlen(int nbr)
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

char int_to_char(int nbr)
{
    int negative = (nbr < 0);
    int len = my_nbrlen(nbr);
    char *str = malloc(len + negative + 1);
    char str1;

    str[len + negative] = '\0';
    if (nbr < 0)
        nbr = -nbr;
    for (int i = len + negative - 1; i >= 0; i--) {
        str[i] = '0' + (nbr % 10);
        nbr /= 10;
    }
    if (negative)
        str[0] = '-';
    str1 = str[0];
    return str1;
}

float negverif(float nb)
{
    if (nb < 0){
        nb = -nb;
        my_putchar('-');
    }
    return nb;
}

void my_putfloat(float nb)
{
    int cmpt = 0;
    char *decimal;
    int nbentier = 0;

    nb = negverif(nb);
    while ((int)nb != nb){
        nb = nb * 10;
        cmpt++;
    }
    decimal = malloc(sizeof(char) + cmpt + 2);
    decimal[cmpt + 2] = '\0';
    nbentier = (int)nb;
    for (int i = 0; i < cmpt; i++){
        decimal[i] = int_to_char(nbentier % 10);
        nbentier = nbentier / 10;
    }
    my_put_nbr(nbentier);
    my_putchar('.');
    my_putstr(decimal);
}

int main(void)
{
    my_putfloat(-1074.858582);
}
