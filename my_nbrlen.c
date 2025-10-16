/*
** EPITECH PROJECT, 2025
** nbrlen
** File description:
** nbrlen
*/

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
int main(void)
{
    printf("%d", my_nbrlen(55.2));
}
