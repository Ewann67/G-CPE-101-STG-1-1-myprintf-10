/*
** EPITECH PROJECT, 2025
** tets
** File description:
** test
*/

#include <stdio.h>
#include <stdlib.h>
#include "include/my.h"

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

    //res = negative_power(nb, my_nbrlen((int)nb) * -1);
    res = nb - (int)nb;
    for (; res != 1 && i < 23; i++) {
        if ((int)res == 1) {
            res -= 1;
        }
        res = res * 2;
        binary[i] = (int)res + '0';
    }
    return binary;
}

char *whole_to_binary(int nb)
{
    int a = nb;
    char *res = malloc(sizeof(char) * 34);

    if (nb == 0) {
        res[0] = '0';
    }
    for (int i = 0; a > 0 || a > 1; i++) {
        if (a % 2 >= 1) {
            res[i] = 1 + '0';
        } else {
            res[i] = 0 + '0';
        }
        a = a / 2;
    }
    my_revstr(res);
    return res;
}

char *float_binary(char *whole, char *decimal)
{
    char *res = malloc(sizeof(char) * 26);
    int i = 0;

    for (; i < my_strlen(whole); i++) {
        res[i] = whole[i];
    }
    //res[i++] = '.';
    for (int y = 0; i <= my_strlen(whole) + my_strlen(decimal) && i <= 24; y++) {
        res[i] = decimal[y];
        i++;
    }
    return res;
}

char *float_binary_complete(float nb) {
    int a = (int)nb;
    char *res;

    res = float_binary(whole_to_binary(a), decimal_binary(nb));
    return res;
}

char *bouger_virgule(float nb)
{
    char *str = float_binary_complete(nb);
    char *res;
    int i = 2;

    res[0] = str[0];
    res[1] = '.';
    for (; i <= my_strlen(str); i++) {
        res[i] = str[i - 1];
    }
    return res;
}

int find_exponent(float nb)
{
    char *binary = whole_to_binary((int)nb);
    int decimal_binary = my_getnbr(binary);
    int exponent = my_nbrlen(decimal_binary) - 1;

    return exponent;
}

char *biased_exponent(int nb)
{
    int res = nb + 127;
    char *binary_res = whole_to_binary(res);

    return binary_res;
}

char *final_binary(char *biased_exponent, char *mantissa)
{
    char *mantissa_res;
    char *final;

    for (int x = 0; x <= my_strlen(biased_exponent); x++) {
        final[x] = biased_exponent[x];
    }
    printf("%s\n", final);
    for (int i = 0; i <= my_strlen(mantissa) - 2; i++) {
        mantissa_res[i] = mantissa[i + 2];
    }
    return mantissa_res;
}

int main(void)
{
    printf("%s string\n", whole_to_binary(11));
    printf("%s string\n", float_binary_complete(11.625));
    //printf("%s string\n", str_to_int(11.543));
    printf("%s string\n", bouger_virgule(11.625));
    printf("%d exponent\n", find_exponent(11.625));
    printf("%s biased_exponent\n", biased_exponent(3));
    printf("%s final binary\n", final_binary(biased_exponent(3), bouger_virgule(11.625)));
}
