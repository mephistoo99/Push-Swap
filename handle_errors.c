#include "push_swap.h"

int	error_duplicate(node *a, long n)
{
	if (!a)
		return (0);
	while (a)
	{
		if (a->number == n)
			return (1);
		a = a->next;
	}
	return (0);
}

void	free_stack(node **stack)
{
	node	*tmp;
	node	*current;

	if (!stack)
		return ;
	current = *stack;
	while (current)
	{
		tmp = current->next;
		current->number = 0;
		free(current);
		current = tmp;
	}
	*stack = NULL;
}

void	free_errors(node **a)
{
	free_stack(a);
	write(2,"Error\n",6);
	exit(1);
}
//----------------------------------------------------------------------------------------------------//
int ft_strcmp(char *s1, char *s2)
{
    int i = 0;

    while (s1[i] && s2[i] && s1[i] == s2[i])
        i++;
    return (s1[i] - s2[i]);
}

int is_valid_flag(char *str,flag *f)
{    
	if (ft_strcmp(str,"--simple")==0)
	{
		(*f).simple += 1;
		return (1);
	}
	else if (ft_strcmp(str,"--medium")==0)
	{
		(*f).medium += 1;
		return (1);
	}
	else if (ft_strcmp(str,"--complex")==0)
	{
		(*f).complex += 1;
		return (1);
	}
	else if (ft_strcmp(str,"--adaptive")==0)
	{
		(*f).adaptive += 1;
		return (1);
	}
	else if (ft_strcmp(str,"--bench")==0)
	{
		(*f).bench += 1;
		return (1);
	}

    return (0);
}

int is_valid_number(char *str,node **a)
{
    int i;

    i = 0;
    if (str[i] == '-' || str[i] == '+')
        i++;
    if (str[i] == '\0')
        input_error(a);
    while (str[i])
    {
        if (str[i] < '0' || str[i] > '9')
            input_error(a);
        i++;
    }
    return (1);
}

int sum_struct(flag f)
{
	int sum = 0;
	sum += f.simple;
	sum += f.medium;
	sum += f.adaptive;
	sum += f.complex;
	if(sum>1)
		return (1);
	return(0);	
}

void strct_error()
{
	write(2,"Error\n",6);
	exit(1);
}

void input_error(node **a)
{
	free_stack(a);
	write(2,"Error\n",6);
	exit(1);
}
