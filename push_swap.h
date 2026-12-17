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
	int simple;
	int complex;
	int medium;
	int adaptive;
	int bench;
} flag;

char	**ft_split(char *s, char c);
void ra(node **head);
void pb(node **headA,node **headB);
void pa(node **headA,node **headB);
void ss(node **headA,node **headB);
void	sb(node **head);
void	sa(node **head);
int is_valid_flag(char *str,flag *f);
int sum_struct(flag f);
void strct_error();








#endif