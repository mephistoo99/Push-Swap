#include "push_swap.h"

int	return_flag(flag flags)
{
	if (flags.simple == 1)
		return (1);
	if (flags.medium == 1)
		return (2);
	if (flags.complex == 1)
		return (3);
	return (4);
}

void	sort_stack(node **a, flag flags, ben *stats)
{
	node	*b;
	int		mode;

	if (!a || !*a || !(*a)->next || stats->disorder == 0.0)
		return ;
	b = NULL;
	mode = return_flag(flags);
	if (mode == 1)
		turk_sort(a, &b, stats);
	else if (mode == 2)
		medium_sort(a, &b, stack_size(*a), stats);
	else if (mode == 3)
		radix_sort(a, &b,stats);
	else
	{
		if (stats->disorder < 0.2)
			turk_sort(a, &b, stats);
		else if (stats->disorder < 0.5)
			medium_sort(a, &b, stack_size(*a), stats);
		else
			radix_sort(a, &b,stats);
	}
}
  