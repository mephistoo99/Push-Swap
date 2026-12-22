#include "push_swap.h"

node *create_node(int number)
{
	static int index = 0;
	node *new_node = (node *)malloc(sizeof(node));
	if (new_node == NULL)
	{
		return NULL;
	}
	new_node->number = number;
	new_node->index = index;
	new_node->next = NULL;
	new_node->prev = NULL;
	index++;
	return new_node;
}

// void	print_list(node *head)
// {
// 	node *current = head;
// 	while (current != NULL)
// 	{
// 		printf("Node number: %d, Index: %d\n", current->number, current->index);
// 		current = current->next;
// 	}
// 	return;
// }

// void	print_list_reversed(node *head)
// {
// 	node *current = head;
// 	while (current->next != NULL)
// 	{
// 		current = current->next;
// 	}
// 	printf("%d\n",current->number);
// 	while (current != NULL)
// 	{
// 		printf("Node number: %d, Index: %d\n", current->number, current->index);
// 		current = current->prev;
// 	}
// 	return;
// }

void *iterate_list(node *head)
{
	node *current = head;
	while (current->next != NULL)
	{
		current = current->next;
	}
	return current;
}

void link_nodes(node **node1, node *node2)
{
	if(node1 == NULL)
	{
		return;
	}
	if (*node1 == NULL && node2 == NULL)
	{
		return;
	}
	else if(*node1 == NULL && node2 != NULL)
	{
		*node1 = node2;
	}
	else if(*node1 != NULL && node2 != NULL)
	{
		node *target = iterate_list(*node1);
		target->next = node2;
		node2->prev = target;
	}
}
