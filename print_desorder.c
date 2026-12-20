#include "push_swap.h"

void ft_putchar(char c)
{
    write(1, &c, 1);
}

void ft_putnbr(long n)
{
    if (n >= 10)
        ft_putnbr(n / 10);
    ft_putchar((n % 10) + '0');
}

void print_percent(double num)
{
    double pct = num * 100.0;
    long int_part = (long)pct;
    double frac_part = pct - (double)int_part;
    int i = 0;

    ft_putnbr(int_part);
    ft_putchar('.');
    while (i < 2)
    {
        frac_part *= 10.0;
        int digit = (int)frac_part;
        ft_putchar(digit + '0');
        frac_part -= digit;
        i++;
    }
    ft_putchar('%');
}
