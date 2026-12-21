#include "push_swap.h"

int	get_max_bits(int max)
{
	int	bits;

	bits = 0;
	while (max > 0)
	{
		bits++;
		max = max >> 1;
	}
	return (bits);
}

void	radix_sort(node **a, node **b,ben *stats)
{
	int	i;
	int	j;
	int	size;
	int	max_bits;

	assign_index(*a);
	size = len_node(*a);
	max_bits = get_max_bits(find_max_index(*a));
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			if (((*a)->index >> i) & 1)
				ra(a,stats);
			else
				pb(a, b,stats);
			j++;
		}
		while (*b)
			pa(a, b,stats);
		i++;
	}
}