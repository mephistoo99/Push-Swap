#include "push_swap.h"

void	bench(ben *stats,flag *flags)
{
	ft_printf("[bench] disorder: ");
	print_percent(stats->disorder);
	write(1, "\n", 1);
	if (flags->simple == 1)
		ft_printf("[bench] strategy: Simple / O(n²)\n");
	else if (flags->medium == 1)
		ft_printf("[bench] strategy: Medium / O(n√n)\n");
	else if (flags->complex == 1)
		ft_printf("[bench] strategy: Complex / O(nlog(n))\n");
	else
		if (stats->disorder < 0.2)
			ft_printf("[bench] strategy: Adaptive / O(n²)\n");
		else if (stats->disorder < 0.5)
			ft_printf("[bench] strategy: Adaptive / O(n√n)\n");
		else
			ft_printf("[bench] strategy: Adaptive / O(nlog(n))\n");
	ft_printf("[bench] Total_ops:  %d\n", total_sw(stats));
	ft_printf("[bench] sa:  %d  sb:  %d  ss:  %d  pa:  %d  pb:  %d\n",
		stats->sa, stats->sb, stats->ss, stats->pa, stats->pb);
	ft_printf("[bench] ra:  %d  rb:  %d  rr:  %d  rra:  %d  rrb:  %d  rrr:  %d\n",
		stats->ra, stats->rb, stats->rr, stats->rra, stats->rrb, stats->rrr);
}

int	total_sw(ben *stats)
{
	int	sum;

	sum = 0;
	sum += stats->sa;
	sum += stats->sb;
	sum += stats->ss;
	sum += stats->pa;
	sum += stats->pb;
	sum += stats->ra;
	sum += stats->rb;
	sum += stats->rr;
	sum += stats->rra;
	sum += stats->rrb;
	sum += stats->rrr;
	return (sum);
}
