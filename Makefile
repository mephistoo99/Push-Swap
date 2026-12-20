NAME	= push_swap
SRC		= ft_split.c handle_errors.c linkedlist.c main.c swaps.c tools.c sortthree.c sortstack.c medium.c bench.c print_disorder.c disorder.c
HEADER	= push_swap.h
OBJS	= $(SRC:.c=.o)
CC		= cc
CFLAGS	= -Wall -Wextra -Werror
RM		= rm -f

all: $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) -o $(NAME) $(OBJS)

%.o: %.c $(HEADER)
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@$(RM) $(OBJS)

fclean: clean
	@$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
