/*
** EPITECH PROJECT, 2025
** nbrlen
** File description:
** nbrlen
*/

int my_nbrlen(int nbr)
{
    int cmpt = 0;

    while (nbr > 1){
        nbr = nbr / 10;
        cmpt++;
    }
    return cmpt;
}
