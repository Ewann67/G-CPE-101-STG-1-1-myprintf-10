/*
** EPITECH PROJECT, 2025
** tets
** File description:
** test
*/

#include <stdio.h>
#include <stdlib.h>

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

float negative_power(float a, int b)
{
    float res = a;

    for (int i = 0; i < -b; i++) {
        res = res / 10;
    }
    return res;
}

char *decimal_binary(float nb)
{
    float res;
    char *binary = malloc(sizeof(char) * 32);
    int i = 0;

    res = negative_power(nb, my_nbrlen((int)nb) * -1);
    for (; res != 1 && i < 23; i++) {
        if ((int)res == 1) {
            res -= 1;
        }
        res = res * 2;
        binary[i] = (int)res + '0';
    }
    return binary;
}

int main(void)
{
    printf("%s\n", decimal_binary(21324.0));
}
