/*
** EPITECH PROJECT, 2025
** tets
** File description:
** test
*/

#include <stdio.h>
#include <stdlib.h>
#include "include/my.h"

float negative_power(float a, int b)
{
    float res = a;

    for (int i = 0; i < -b; i++)
    {
        res = res / 10;
    }
    return res;
}

char *decimal_binary(float nb)
{
    float res;
    char *binary = malloc(sizeof(char) * 33);
    int i = 0;

    // res = negative_power(nb, my_nbrlen((int)nb) * -1);
    res = nb - (int)nb;
    for (; res != 1 && i < 23; i++)
    {
        if ((int)res == 1)
        {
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
    char *res = malloc(sizeof(char) * 33);

    if (nb == 0)
    {
        res[0] = '0';
    }
    for (int i = 0; a > 0 || a > 1; i++)
    {
        if (a % 2 >= 1)
        {
            res[i] = 1 + '0';
        }
        else
        {
            res[i] = 0 + '0';
        }
        a = a / 2;
    }
    my_revstr(res);
    return res;
}

char *float_binary(char *whole, char *decimal)
{
    char *res = malloc(sizeof(char) * 33);
    int i = 0;

    for (; i < my_strlen(whole); i++)
    {
        res[i] = whole[i];
    }
    for (int y = 0; i <= my_strlen(whole) + my_strlen(decimal) && i <= 24; y++)
    {
        res[i] = decimal[y];
        i++;
    }
    return res;
}

char *float_binary_complete(float nb)
{
    int a = (int)nb;
    char *res = malloc(sizeof(char) * 33);

    res = float_binary(whole_to_binary(a), decimal_binary(nb));
    return res;
}

char *move_dot(float nb)
{
    char *str = float_binary_complete(nb);
    char *res = malloc(sizeof(char) * 33);
    int i = 2;

    res[0] = str[0];
    res[1] = '.';
    for (; i <= my_strlen(str); i++)
    {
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

char *final_binary_test(char *biased_exponent, char *mantissa)
{
    char *final = malloc(sizeof(char) * 32);
    int x = 0;
    int i = 0;

    for (; x <= my_strlen(biased_exponent); x++)
    {
        final[x] = biased_exponent[x];
    }
    for (; i <= my_strlen(mantissa) - 2; i++)
    {
        if (i + x > 31)
        {
            break;
        }
        final[i + 8] = mantissa[i + 2];
    }
    for (int a = i + x - 2; a < 31; a++)
    {
        final[a] = '0';
    }
    final[32] = '\0';
    return final;
}

char *final_binary_test2(float nb)
{
    char *res;
    if (nb < 0)
    {
        nb = -nb;
    }
    res = final_binary_test(biased_exponent(find_exponent(nb)), move_dot(nb));
    return res;
}

char *final_binary(float nb)
{
    char *res = malloc(sizeof(char) * 33);
    char *binary = final_binary_test2(nb);

    if (nb < 0)
    {
        res[0] = '1';
    }
    else
    {
        res[0] = '0';
    }
    for (int i = 0; i <= 31; i++)
    {
        res[i + 1] = binary[i];
    }
    return res;
}

char *float_to_hexa(char *binary)
{
    char *res = malloc(sizeof(char) * 9);
    int a = 0;

    res = "Bonjour";
    for (int i = 0; a < 8; a++)
    {
        int temp_res = 0;
        if (binary[i] == '1')
        {
            temp_res += 8;
        }
        i++;
        if (binary[i] == '1')
        {
            temp_res += 4;
        }
        i++;
        if (binary[i] == '1')
        {
            temp_res += 2;
        }
        i++;
        if (binary[i] == '1')
        {
            temp_res += 1;
        }
        i++;
        printf("%d number \n", temp_res);
    }
    return res;
}

int main(void)
{
    printf("%s float binary \n", final_binary(-11.625));
    printf("%s \n", float_to_hexa(final_binary(-11.625)));
    return 0;
}