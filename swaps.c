#include "push_swap.h"

void	swap(node **head)
{
	node	*node1;
	node	*node2;

	if (!head || !*head || !(*head)->next)
		return ;
	node1 = *head;
	node2 = node1->next;
	node1->next = node2->next;
	if (node2->next)
		node2->next->prev = node1;
	node2->prev = NULL;
	node2->next = node1;
	node1->prev = node2;
	*head = node2;
}

void	sa(node **head, ben *stats)
{
	swap(head);
	if (stats && stats->bench == 1)
		stats->sa++;
	else
		write(1, "sa\n", 3);
}

void	sb(node **head, ben *stats)
{
	swap(head);
	if (stats && stats->bench == 1)
		stats->sb++;
	else
		write(1, "sb\n", 3);
}

void	ss(node **headA, node **headB, ben *stats)
{
	swap(headA);
	swap(headB);
	if (stats && stats->bench == 1)
		stats->ss++;
	else
		write(1, "ss\n", 3);
}

void	pa(node **headA, node **headB, ben *stats)
{
	node	*temp;

	if (!headA || !headB || !*headB)
		return ;
	temp = *headB;
	*headB = (*headB)->next;
	if (*headB)
		(*headB)->prev = NULL;
	temp->next = *headA;
	temp->prev = NULL;
	if (*headA)
		(*headA)->prev = temp;
	*headA = temp;
	if (stats && stats->bench == 1)
		stats->pa++;
	else
		write(1, "pa\n", 3);
}

void	pb(node **headA, node **headB, ben *stats)
{
	node	*temp;

	if (!headA || !*headA || !headB)
		return ;
	temp = *headA;
	*headA = (*headA)->next;
	if (*headA)
		(*headA)->prev = NULL;
	temp->next = *headB;
	temp->prev = NULL;
	if (*headB)
		(*headB)->prev = temp;
	*headB = temp;
	if (stats && stats->bench == 1)
		stats->pb++;
	else
		write(1, "pb\n", 3);
}

void	rotate(node **head)
{
	node	*first;
	node	*tmp;

	if (!head || !*head || !(*head)->next)
		return ;
	first = *head;
	*head = (*head)->next;
	(*head)->prev = NULL;
	tmp = *head;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = first;
	first->prev = tmp;
	first->next = NULL;
}

void	ra(node **head, ben *stats)
{
	rotate(head);
	if (stats && stats->bench == 1)
		stats->ra++;
	else
		write(1, "ra\n", 3);
}

void	rb(node **head, ben *stats)
{
	rotate(head);
	if (stats && stats->bench == 1)
		stats->rb++;
	else
		write(1, "rb\n", 3);
}

void	rr(node **headA, node **headB, ben *stats)
{
	rotate(headA);
	rotate(headB);
	if (stats && stats->bench == 1)
		stats->rr++;
	else
		write(1, "rr\n", 3);
}

void	reverse_rotate(node **head)
{
	node	*last;

	if (!head || !*head || !(*head)->next)
		return ;
	last = *head;
	while (last->next)
		last = last->next;
	last->prev->next = NULL;
	last->prev = NULL;
	last->next = *head;
	(*head)->prev = last;
	*head = last;
}

void	rra(node **head, ben *stats)
{
	reverse_rotate(head);
	if (stats && stats->bench == 1)
		stats->rra++;
	else
		write(1, "rra\n", 4);
}

void	rrb(node **head, ben *stats)
{
	reverse_rotate(head);
	if (stats && stats->bench == 1)
		stats->rrb++;
	else
		write(1, "rrb\n", 4);
}

void	rrr(node **headA, node **headB, ben *stats)
{
	reverse_rotate(headA);
	reverse_rotate(headB);
	if (stats && stats->bench == 1)
		stats->rrr++;
	else
		write(1, "rrr\n", 4);
}
