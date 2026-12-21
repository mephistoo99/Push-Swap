#include "push_swap.h"

static void	set_pos(node *stack)
{
	int	i;

	i = 0;
	while (stack)
	{
		stack->index = i++;
		stack = stack->next;
	}
}

static int	find_min_pos(node *a)
{
	int	min;
	int	pos;
	int	i;

	min = a->number;
	pos = 0;
	i = 0;
	while (a)
	{
		if (a->number < min)
		{
			min = a->number;
			pos = i;
		}
		a = a->next;
		i++;
	}
	return (pos);
}

static int	find_target_in_b(node *b, int num)
{
	node	*tmp;
	int		best_val;
	int		best_pos;
	int		max_val;
	int		max_pos;
	int		pos;

	tmp = b;
	best_pos = -1;
	max_val = b->number;
	max_pos = 0;
	pos = 0;
	while (tmp)
	{
		if (tmp->number > max_val)
		{
			max_val = tmp->number;
			max_pos = pos;
		}
		if (tmp->number < num && (best_pos == -1 || tmp->number > best_val))
		{
			best_val = tmp->number;
			best_pos = pos;
		}
		tmp = tmp->next;
		pos++;
	}
	if (best_pos != -1)
		return (best_pos);
	return (max_pos);
}

static int	find_target_in_a(node *a, int num)
{
	node	*tmp;
	int		best_val;
	int		best_pos;
	int		min_val;
	int		min_pos;
	int		pos;

	tmp = a;
	best_pos = -1;
	min_val = a->number;
	min_pos = 0;
	pos = 0;
	while (tmp)
	{
		if (tmp->number < min_val)
		{
			min_val = tmp->number;
			min_pos = pos;
		}
		if (tmp->number > num && (best_pos == -1 || tmp->number < best_val))
		{
			best_val = tmp->number;
			best_pos = pos;
		}
		tmp = tmp->next;
		pos++;
	}
	if (best_pos != -1)
		return (best_pos);
	return (min_pos);
}

static int	calc_cost(int pos_a, int size_a, int pos_b, int size_b)
{
	int	cost_a;
	int	cost_b;

	cost_a = pos_a;
	if (pos_a > size_a / 2)
		cost_a = size_a - pos_a;
	cost_b = pos_b;
	if (pos_b > size_b / 2)
		cost_b = size_b - pos_b;
	if ((pos_a <= size_a / 2 && pos_b <= size_b / 2)
		|| (pos_a > size_a / 2 && pos_b > size_b / 2))
	{
		if (cost_a > cost_b)
			return (cost_a);
		return (cost_b);
	}
	return (cost_a + cost_b);
}

static void	do_rotations(node **a, node **b, int pos_a, int pos_b, ben *stats)
{
	int	size_a;
	int	size_b;

	size_a = stack_size(*a);
	size_b = stack_size(*b);
	if (pos_a <= size_a / 2 && pos_b <= size_b / 2)
	{
		while (pos_a > 0 && pos_b > 0)
		{
			rr(a, b, stats);
			pos_a--;
			pos_b--;
		}
	}
	else if (pos_a > size_a / 2 && pos_b > size_b / 2)
	{
		while (pos_a < size_a && pos_b < size_b)
		{
			rrr(a, b, stats);
			pos_a++;
			pos_b++;
		}
	}
	while (pos_a > 0 && pos_a <= size_a / 2)
	{
		ra(a, stats);
		pos_a--;
	}
	while (pos_a > size_a / 2 && pos_a < size_a)
	{
		rra(a, stats);
		pos_a++;
	}
	while (pos_b > 0 && pos_b <= size_b / 2)
	{
		rb(b, stats);
		pos_b--;
	}
	while (pos_b > size_b / 2 && pos_b < size_b)
	{
		rrb(b, stats);
		pos_b++;
	}
}

static void	sort_three_local(node **a, ben *stats)
{
	int	x;
	int	y;
	int	z;

	if (stack_size(*a) < 2)
		return ;
	if (stack_size(*a) == 2)
	{
		if ((*a)->number > (*a)->next->number)
			sa(a, stats);
		return ;
	}
	x = (*a)->number;
	y = (*a)->next->number;
	z = (*a)->next->next->number;
	if (x > y && y < z && x < z)
		sa(a, stats);
	else if (x > y && y > z)
	{
		sa(a, stats);
		rra(a, stats);
	}
	else if (x > y && y < z && x > z)
		ra(a, stats);
	else if (x < y && y > z && x < z)
	{
		sa(a, stats);
		ra(a, stats);
	}
	else if (x < y && y > z && x > z)
		rra(a, stats);
}

static void	push_cheapest_to_b(node **a, node **b, ben *stats)
{
	node	*tmp;
	int		size_a;
	int		size_b;
	int		best_cost;
	int		best_a;
	int		best_b;
	int		cur_b;
	int		cost;

	size_a = stack_size(*a);
	size_b = stack_size(*b);
	set_pos(*a);
	tmp = *a;
	best_cost = -1;
	best_a = 0;
	best_b = 0;
	while (tmp)
	{
		cur_b = find_target_in_b(*b, tmp->number);
		cost = calc_cost(tmp->index, size_a, cur_b, size_b);
		if (best_cost == -1 || cost < best_cost)
		{
			best_cost = cost;
			best_a = tmp->index;
			best_b = cur_b;
		}
		tmp = tmp->next;
	}
	do_rotations(a, b, best_a, best_b, stats);
	pb(a, b, stats);
}

void	turk_sort(node **a, node **b, ben *stats)
{
	int	size;
	int	target;
	int	min_pos;

	size = stack_size(*a);
	if (size <= 3)
	{
		sort_three_local(a, stats);
		return ;
	}
	if (size > 3)
		pb(a, b, stats);
	if (stack_size(*a) > 3)
		pb(a, b, stats);
	while (stack_size(*a) > 3)
		push_cheapest_to_b(a, b, stats);
	sort_three_local(a, stats);
	while (*b)
	{
		target = find_target_in_a(*a, (*b)->number);
		size = stack_size(*a);
		if (target <= size / 2)
			while (target-- > 0)
				ra(a, stats);
		else
			while (target++ < size)
				rra(a, stats);
		pa(a, b, stats);
	}
	size = stack_size(*a);
	min_pos = find_min_pos(*a);
	if (min_pos <= size / 2)
		while (min_pos-- > 0)
			ra(a, stats);
	else
		while (min_pos++ < size)
			rra(a, stats);
}
