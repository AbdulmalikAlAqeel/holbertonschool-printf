#include "main.h"

/**
 * print_number - prints an integer to standard output
 * @n: the integer to be printed
 * Return: the total number of characters printed
 */
int print_number(int n)
{
    unsigned int n1;
    int count = 0;

    /* Phase 1: Handling Negative Signs */
    if (n < 0)
    {
        count += _putchar('-'); /* Print the minus sign */
        n1 = -n;                /* Convert to positive in a safe container */
    }
    else
    {
        n1 = n;
    }

    /* Phase 2: Recursion for Multi-digit Numbers */
    /* We divide by 10 to reach the first digit of the number */
    if (n1 / 10)
    {
        count += print_number(n1 / 10);
    }

    /* Phase 3: ASCII Conversion & Printing */
    /* (n1 % 10) gets the last digit, +'0' converts it to its ASCII character */
    count += _putchar((n1 % 10) + '0');

    return (count);
}
