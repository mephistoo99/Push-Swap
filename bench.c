#include "push_swap.h"

void	bench(ben *stats,flag *flags)
{
	write(2,"[bench] disorder: ",18);
	print_percent(stats->disorder);
	write(2, "\n", 1);
	if (flags->simple == 1)
		write(2,"[bench] strategy: Simple / O(n²)\n",34);
	else if (flags->medium == 1)
		write(2,"[bench] strategy: Medium / O(n√n)\n",36);
	else if (flags->complex == 1)
		write(2,"[bench] strategy: Complex / O(nlog(n))\n",39);
	else
		if (stats->disorder < 0.2)
			write(2,"[bench] strategy: Adaptive / O(n²)\n",36);
		else if (stats->disorder < 0.5)
			write(2,"[bench] strategy: Adaptive / O(n√n)\n",38);
		else
			write(2,"[bench] strategy: Adaptive / O(nlog(n))\n",40);
	write(2,"[bench] Total_ops: ",19);
	ft_putnbbr(total_sw(stats));
	write(2,"\n",1);
	write(2,"[bench] sa: ",12);
	ft_putnbbr(stats->sa);
	write(2," sb: ",5);
	ft_putnbbr(stats->sb);
	write(2," ss: ",5);
	ft_putnbbr(stats->ss);
	write(2," pa: ",5);
	ft_putnbbr(stats->pa);
	write(2," pb: ",5);
	ft_putnbbr(stats->pb);
	write(2,"\n",1);
	write(2,"[bench] ra: ",12);
	ft_putnbbr(stats->ra);
	write(2," rb: ",5);
	ft_putnbbr(stats->rb);
	write(2," rr: ",5);
	ft_putnbbr(stats->rr);
	write(2," rra: ",6);
	ft_putnbbr(stats->rra);
	write(2," rrb: ",6);
	ft_putnbbr(stats->rrb);
	write(2," rrr: ",6);
	ft_putnbbr(stats->rrr);
	write(2,"\n",1);
	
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
