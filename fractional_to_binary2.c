/*
** EPITECH PROJECT, 2025
** tets
** File description:
** test
*/

#include <stdio.h>
#include <stdlib.h>
#include "include/my.h"

int add_negative_symb(int is_negative, char res, int i)
{
    if (is_negative == 1)
    {
        res = '-';
        i++;
    }
    return i;
}

char decimal_to_hexa(int nb)
{
    char res;
    int i = 0;

    for (int b; nb != 0; i++)
    {
        b = nb % 16;
        if (b >= 0 && b <= 9)
            res = '0' + b;
        if (b >= 10 && b <= 15)
            res = 'a' + (b - 10);
        nb = nb / 16;
    }
    return res;
}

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

    res = nb - (int)nb;
    if (nb < 0)
    {
        nb = -nb;
    }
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

    if (nb < 0)
    {
        nb = nb * -1;
    }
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

char *find_mantissa(float nb)
{
    char *res = malloc(sizeof(char) * 25);
    char *str = move_dot(nb);
    int i = 0;

    if (nb < 0)
    {
        nb = nb * -1;
    }
    for (; i < my_strlen(str) - 2; i++)
    {
        res[i] = str[i + 2];
    }
    return res;
}

char *float_to_hexa(char *binary)
{
    char *res = malloc(sizeof(char) * 7);
    int a = 0;

    for (int i = 0; a < 6; a++)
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
        if (temp_res >= 10)
        {
            res[a] = decimal_to_hexa(temp_res);
        }
        else
        {
            res[a] = temp_res + '0';
        }
        i++;
    }
    return res;
}

char *flag_a(float nb)
{
    char *res = malloc(sizeof(char) * 32);
    char *str = float_to_hexa(find_mantissa(nb));
    int i = 0;

    if (nb < 0)
    {
        res[i] = '-';
        nb = nb * -1;
        i++;
    }
    res[i] = '0';
    i++;
    res[i] = 'x';
    i++;
    if (nb == 0 || nb == -0)
    {
        res[i] = '0';
        i++;
    }
    else
    {
        res[i] = '1';
        i++;
    }
    res[i] = '.';
    i++;
    for (int a = 0; a < my_strlen(str); a++)
    {
        res[i] = str[a];
        i++;
    }
    res[i] = 'p';
    i++;
    res[i] = '+';
    i++;
    res[i] = find_exponent(nb) + '0';
    return res;
}

int main(void)
{
    printf("%s mantissa \n", find_mantissa(11.625));
    printf("%s mantissa \n", move_dot(11.625));
    printf("%s hexa \n", float_to_hexa(find_mantissa(11.625)));
    printf("%s \n", flag_a(11.543));
    printf("%a \n", 11.543);
    my_putchar('\n');
    printf("%s \n", flag_a(11.625));
    printf("%a \n", 11.625);
    my_putchar('\n');
    printf("%s \n", flag_a(3.14));
    printf("%a \n", -3.14);
    printf("%c \n", decimal_to_hexa(12));
    return 0;
}