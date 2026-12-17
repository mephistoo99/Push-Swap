#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

typedef struct tlist_n
{
	int number;
	int index;
	struct tlist_n *next;
	struct tlist_n *prev;
	int target_index;
} node;

typedef struct is_flag
{
	int simple = 0;
	int complex = 0;
	int medium = 0;
	int adaptive = 0;
} flag;

char	**ft_split(char *s, char c);
void ra(node **head);
void pb(node **headA,node **headB);
void pa(node **headA,node **headB);
void ss(node **headA,node **headB);
void	sb(node **head);
void	sa(node **head);


#endif