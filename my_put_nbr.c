/*
** EPITECH PROJECT, 2025
** put nbr
** File description:
** put nbr
*/

#include <unistd.h>

static void my_putchar5(char c)
{
    write(1, &c, 1);
}

int my_put_nbr(int nb)
{
    if (nb < 0) {
        my_putchar5('-');
        nb = nb * -1;
    }
    if (nb >= 10) {
        my_put_nbr(nb / 10);
    }
    my_putchar5((nb % 10) + '0');
    return 0;
}
