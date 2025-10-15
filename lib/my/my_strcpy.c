/*
** EPITECH PROJECT, 2025
** task01
** File description:
** task01
*/

int my_strlen3(char const *str)
{
    int x = 0;

    for (int i = 0; str[i] != '\0'; i++){
        x++;
    }
    return x;
}

char *my_strcpy(char *dest, char const *src)
{
    int n = my_strlen3(src);

    for (int i = 0; i <= n; i++) {
        dest[i] = src[i];
    }
    return dest;
}
