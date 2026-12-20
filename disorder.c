#include "push_swap.h"

int	stack_size(node *a)
{
	int	size;

	size = 0;
	while (a)
	{
		size++;
		a = a->next;
	}
	return (size);
}

double	compute_disorder(node **a, ben *stats)
{
	node	*i;
	node	*j;
	long	inversions;
	long	total_pairs;
	double	disorder;

	if (!a || !*a || !(*a)->next)
	{
		if (stats)
			stats->disorder = 0.0;
		return (0.0);
	}
	inversions = 0;
	total_pairs = 0;
	i = *a;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_pairs++;
			if (i->number > j->number)
				inversions++;
			j = j->next;
		}
		i = i->next;
	}
	disorder = (double)inversions / (double)total_pairs;
	if (stats)
		stats->disorder = disorder;
	return (disorder);
}
