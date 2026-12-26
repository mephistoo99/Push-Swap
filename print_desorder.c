#include "push_swap.h"

void	ft_putnbbr(long n)
{
	if (n >= 10)
		ft_putnbbr(n / 10);
	ft_putchaar((n % 10) + '0');
}

int	ft_putchaar(char c)
{
	if (write(2, &c, 1) == -1)
		return (-1);
	return (1);
}

void	print_percent(double num)
{
	double	pct = num * 100.0;
	long	int_part = (long)pct;
	double	frac_part = pct - (double)int_part;
	int		i = 0;

	ft_putnbbr(int_part);
	ft_putchaar('.');
	while (i < 2)
	{
		frac_part *= 10.0;
		int digit = (int)frac_part;
		ft_putchaar(digit + '0');
		frac_part -= digit;
		i++;
	}
	ft_putchaar('%');
}
