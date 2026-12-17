#include "push_swap.h"

int main(int argc, char **argv)
{
	node *a;
	node *b;

    a = NULL;
    b = NULL;


    if (argc == 1 || (argc == 2 && !argv[1][0]))
		return (1);
	else if (argc == 2)
		argv = ft_split(argv[1], ' ');
    

    int i = 0;
    while (argv[i])
    {
        printf("%s\n",argv[i]);
        i++;
    }







	return 0;
}
