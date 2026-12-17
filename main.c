#include "push_swap.h"

int main(int argc, char **argv)
{
    flag flags = {0};
	node *a;
	node *b;
    int i = 1;

    a = NULL;
    b = NULL;


    if (argc == 1 || (argc == 2 && !argv[1][0]))
		return (1);

	while(i<argc && is_valid_flag(argv[i],&flags))
    {
        i++;
    }
    if (sum_struct(flags))
    {
        strct_error();
    }
    while(i<argc && is_valid_number(argv[i],&a))
    {
        link_nodes(&a,create_node(atoi(argv[i])));
        i++;
    }
    print_list(a);







	return 0;
}
