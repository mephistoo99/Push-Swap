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
		link_nodes(a, create_node(atoi(nums[j])));
		j++;
	}
	free_split(nums);
	return (1);
}
