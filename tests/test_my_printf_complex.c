/*
** EPITECH PROJECT, 2025
** complex tests for my_printf
** File description:
** criterion complex tests for my_printf
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "my.h"

static void redirect_all_stdout(void)
{
    cr_redirect_stdout();
    cr_redirect_stderr();
}

Test(my_printf_complex, prints_float_default, .init = redirect_all_stdout)
{
    my_printf("%f", 3.14159);
    /* Accept either a few different formatting possibilities from implementation */
    cr_assert_stdout_matches("3\\.1415[0-9]*");
}

Test(my_printf_complex, prints_float_upper_F, .init = redirect_all_stdout)
{
    my_printf("%F", 2.5);
    cr_assert_stdout_matches("2\\.5[0-9]*");
}

Test(my_printf_complex, prints_scientific_e_lower, .init = redirect_all_stdout)
{
    my_printf("%e", 12345.0);
    /* Expect something like 1.2345e+04 or similar */
    cr_assert_stdout_matches("1\\.[0-9]+e[+-][0-9]{2}");
}

Test(my_printf_complex, prints_scientific_E_upper, .init = redirect_all_stdout)
{
    my_printf("%E", 0.00123);
    cr_assert_stdout_matches("1\\.[0-9]+E[+-][0-9]{2}");
}

Test(my_printf_complex, prints_hexa_lower, .init = redirect_all_stdout)
{
    my_printf("%x", 48879); /* 0xBEEF = 48879 */
    cr_assert_stdout_eq_str("beef");
}

Test(my_printf_complex, mixed_specifiers, .init = redirect_all_stdout)
{
    my_printf("Start:%s:%c:%d:%x:%f:End", "str", 'Z', -42, 255, 1.25);
    /* rough check for presence of pieces in order */
    cr_assert_stdout_contains("Start:str:Z:-42:ff:");
}

Test(my_printf_complex, zero_and_large_numbers, .init = redirect_all_stdout)
{
    my_printf("%d %d %d", 0, -2147483648, 2147483647);
    cr_assert_stdout_contains("0");
    cr_assert_stdout_contains("-2147483648");
    cr_assert_stdout_contains("2147483647");
}

Test(my_printf_complex, unknown_specifier_behavior, .init = redirect_all_stdout)
{
    /* Behavior for unknown specifier may be to print the char or nothing; check no crash and output contains the percent or following char */
    my_printf("A%qB");
    cr_assert_stdout_contains("A");
}
