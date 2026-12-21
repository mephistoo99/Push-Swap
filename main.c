#include "push_swap.h"

int	main(int argc, char **argv)
{
	flag	flags = {0};
	ben		stats = {0};
	node	*a;
	node	*b;
	int		i;

	a = NULL;
	b = NULL;
	i = 1;
	if (argc == 1 || (argc == 2 && !argv[1][0]))
		return (1);
	while (i < argc && is_valid_flag(argv[i], &flags))
		i++;
	if (sum_struct(flags))
		strct_error();
	while (i < argc)
	{
		if (!parse_arg(argv[i], &a))
		{
			return (1);
		}
		i++;
	}
	stats.bench = flags.bench;
	compute_disorder(&a, &stats);
	// sort_stack(&a, flags);
	medium_sort(&a, &b, stack_size(a), &stats);
	if (flags.bench == 1)
		bench(&stats);
	printf("\n");
	// print_list(a);

	return (0);
}
