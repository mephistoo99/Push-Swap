#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

//--------------------structs----------------------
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
//-------------------------------------------------

//-------------------linkedlists-------------------
node *create_node(int number);
void link_nodes(node **node1, node *node2);
void *iterate_list(node *head);
void	print_list(node *head);
void	print_list_reversed(node *head);
//-------------------------------------------------

//------------------check errors-------------------
int is_valid_flag(char *str,flag *f);
void strct_error();
int sum_struct(flag f);
int is_valid_number(char *str,node **a);
void input_error(node **a);
int	error_duplicate(node *a, int n);
void	free_errors(node **a);
//-------------------------------------------------


//------------------swap functions------------------
void ra(node **head);
void pb(node **headA,node **headB);
void pa(node **headA,node **headB);
void ss(node **headA,node **headB);
void	sb(node **head);
void	sa(node **head);
//-------------------------------------------------


//------------------other functions----------------
char	**ft_split(char *s, char c);
void	free_split(char **tab);
int	parse_arg(char *arg, node **a);

//---------------------swaps-----------------------
void	sa(node **head);
void	sb(node **head);
void ss(node **headA,node **headB);
void pa(node **headA,node **headB);
void pb(node **headA,node **headB);
void ra(node **head);
void rb(node **head);
void rr(node **headA,node **headB);
void	rra(node **head);
void	rrb(node **head);
void	rrr(node **headA, node **headB);

//-------------------------------------------------


#endif