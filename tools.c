#include "push_swap.h"

void	free_split(char **tab)
{
	int	i;

	if (!tab)
		return ;
	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

int	parse_arg(char *arg, node **a)
{
	char	**nums;
	int		j;
	long	n;

	nums = ft_split(arg, ' ');
	if (!nums || !nums[0])
	{
		free_split(nums);
		return (0);
	}
	j = 0;
	while (nums[j])
	{
		if (!is_valid_number(nums[j], a))
		{
			free_split(nums);
			return (0);
		}
		n = ft_atoi(nums[j]);
		if (n > 2147483647 || n < -2147483648 || error_duplicate(*a, (int)n))
		{
			free_split(nums);
			free_errors(a);
		}
		link_nodes(a, create_node(n));
		j++;
	}
	free_split(nums);
	return (1);
}

int len_node(node *a)
{
	int len = 0;
	while(a)
	{
		len++;
		a=a->next;
	}
	return len;
}
