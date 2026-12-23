NAME	= push_swap
SRC		= ft_split.c handle_errors.c linkedlist.c main.c swaps.c tools.c medium.c bench.c print_desorder.c disorder.c turkalgo.c sort_stacks.c radix_sort.c ft_atoi.c
HEADER	= push_swap.h
OBJS	= $(SRC:.c=.o)
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
RM		= rm -f
PRINTF  = printf/libftprintf.a

all: $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(OBJS) $(PRINTF) -o $(NAME)

%.o: %.c $(HEADER)
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@$(RM) $(OBJS)

fclean: clean
	@$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
