/*
** EPITECH PROJECT, 2025
** task03
** File description:
** task03
*/

int my_strlen1(char const *str)
{
    int x = 0;

    for (int i = 0; str[i] != '\0'; i++){
        x++;
    }
    return x;
}

char *my_revstr(char *str)
{
    char temp;
    int i = my_strlen1(str);

    if (i == 0) {
        return (0);
    }
    if (i == 2) {
        temp = str[0];
        str[0] = str[1];
        str[1] = temp;
    } else {
        i--;
        for (int y = 0; i != y; y++){
            temp = str[y];
            str[y] = str[i];
            str[i] = temp;
            i--;
        }
    }
    return str;
}
