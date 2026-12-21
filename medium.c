#include "push_swap.h"

int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while (i * i <= n)
		i++;
	return (i - 1);
}

int	get_chunks_size(int size)
{
	return (ft_sqrt(size));
}

void	assign_index(node *stack)
{
	node	*curent;
	node	*compare;
	int		index;

	curent = stack;
	while (curent)
	{
		index = 0;
		compare = stack;
		while (compare)
		{
			if (compare->number < curent->number)
				index++;
			compare = compare->next;
		}
		curent->index = index;
		curent = curent->next;
	}
}

void	push_chunks(node **a, node **b, int size, ben *stats)
{
	int	current_size;
	int	size_chunks;
	int	number_chunks;
	int	min;
	int	max;
	int	i;
	int	j;

	size_chunks = get_chunks_size(size);
	if (size_chunks <= 0)
		return ;
	number_chunks = (size + size_chunks - 1) / size_chunks;
	min = 0;
	max = size_chunks - 1;
	j = 0;
	while (j < number_chunks && *a)
	{
		current_size = stack_size(*a);
		i = 0;
		while (i < current_size)
		{
			if ((*a)->index >= min && (*a)->index <= max)
				pb(a, b, stats);
			else
				ra(a, stats);
			i++;
		}
		min += size_chunks;
		max += size_chunks;
		if (max >= size)
			max = size - 1;
		j++;
	}
}

int	find_max_index(node *b)
{
	int	max;

	if (!b)
		return (-1);
	max = b->index;
	while (b)
	{
		if (b->index > max)
			max = b->index;
		b = b->next;
	}
	return (max);
}

int	get_position(node *b, int max)
{
	int	pos;

	pos = 0;
	while (b)
	{
		if (b->index == max)
			return (pos);
		pos++;
		b = b->next;
	}
	return (-1);
}

void	move_max_to_a(node **a, node **b, ben *stats)
{
	int	max;
	int	pos;
	int	len;
	int	i;

	while (*b)
	{
		max = find_max_index(*b);
		pos = get_position(*b, max);
		len = stack_size(*b);
		if (pos <= len / 2)
		{
			i = 0;
			while (i < pos)
			{
				rb(b, stats);
				i++;
			}
		}
		else
		{
			i = 0;
			while (i < len - pos)
			{
				rrb(b, stats);
				i++;
			}
		}
		pa(a, b, stats);
	}
}

void	medium_sort(node **a, node **b, int size, ben *stats)
{
	assign_index(*a);
	push_chunks(a, b, size, stats);
	move_max_to_a(a, b, stats);
}
