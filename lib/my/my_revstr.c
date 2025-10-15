/*
** EPITECH PROJECT, 2025
** task03
** File description:
** task03
*/

int my_strlen1(char const *str)
{
    int x = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        x++;
    }
    return x;
}

char *my_revstr(char *str)
{
    char temp;
    int i = my_strlen1(str);

    if (i <= 1) {
        return str;
    }
    i--;
    for (int y = 0; y < i; y++) {
        temp = str[y];
        str[y] = str[i];
        str[i] = temp;
        i--;
    }
    return str;
}
