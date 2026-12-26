#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

// #include "printf/ft_printf.h"
# include <unistd.h>
# include <stdlib.h>

//--------------------structs----------------------
typedef struct tlist_n
{
	long			number;
	int				index;
	struct tlist_n	*next;
	int				target_index;
}	node;

typedef struct is_flag
{
	int	simple;
	int	complex;
	int	medium;
	int	adaptive;
	int	bench;
}	flag;

typedef struct bench
{
	int		bench;
	double	disorder;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
}	ben;
//-------------------------------------------------

//-------------------linkedlists-------------------
node	*create_node(int number);
void	link_nodes(node **node1, node *node2);
void	*iterate_list(node *head);
void	print_list(node *head);
void	print_list_reversed(node *head);
int		stack_size(node *a);
double	compute_disorder(node **a, ben *stats);
//-------------------------------------------------

//------------------check errors-------------------
int		is_valid_flag(char *str, flag *f);
void	strct_error(void);
int		sum_struct(flag f);
int		is_valid_number(char *str, node **a);
void	input_error(node **a);
int		error_duplicate(node *a, long n);
void	free_errors(node **a);
void	free_stack(node **stack);
//-------------------------------------------------

//------------------other functions----------------
char	**ft_split(char *s, char c);
void	free_split(char **tab);
int		parse_arg(char *arg, node **a);
void	bench(ben *stats,flag *flags);
int		total_sw(ben *stats);
void	ft_putnbr(long n);
void	print_percent(double num);
void	assign_index(node *stack);
int	find_max_index(node *b);
int len_node(node *a);
long	ft_atoi(char *s);
int	ft_putchaar(char c);
void	ft_putnbbr(long n);
//-------------------------------------------------

//---------------------swaps-----------------------
void	sa(node **head, ben *stats);
void	sb(node **head, ben *stats);
void	ss(node **headA, node **headB, ben *stats);
void	pa(node **headA, node **headB, ben *stats);
void	pb(node **headA, node **headB, ben *stats);
void	ra(node **head, ben *stats);
void	rb(node **head, ben *stats);
void	rr(node **headA, node **headB, ben *stats);
void	rra(node **head, ben *stats);
void	rrb(node **head, ben *stats);
void	rrr(node **headA, node **headB, ben *stats);
//-------------------------------------------------

//--------------------sorting----------------------
int		return_flag(flag flags);
void	sort_stack(node **a, flag flags, ben *stats);
void	medium_sort(node **a, node **b, int size, ben *stats);
void	turk_sort(node **a, node **b, ben *stats);
void	radix_sort(node **a, node **b,ben *stats);
//-------------------------------------------------

#endif
