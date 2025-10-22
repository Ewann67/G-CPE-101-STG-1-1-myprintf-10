/*
** EPITECH PROJECT, 2025
** tests for my_printf
** File description:
** criterion tests for my_printf
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "my.h"

static void redirect_all_stdout(void)
{
    cr_redirect_stdout();
    cr_redirect_stderr();
}

Test(my_printf, prints_plain_string, .init = redirect_all_stdout)
{
    my_printf("Hello world");
    cr_assert_stdout_eq_str("Hello world");
}

Test(my_printf, prints_char, .init = redirect_all_stdout)
{
    my_printf("%c", 'A');
    cr_assert_stdout_eq_str("A");
}

Test(my_printf, prints_string, .init = redirect_all_stdout)
{
    my_printf("%s", "test");
    cr_assert_stdout_eq_str("test");
}

Test(my_printf, prints_int, .init = redirect_all_stdout)
{
    my_printf("%d", 12345);
    cr_assert_stdout_eq_str("12345");
}

Test(my_printf, prints_percent_and_surrounding_text, .init = redirect_all_stdout)
{
    my_printf("a%%b");
    cr_assert_stdout_eq_str("a%b");
}
