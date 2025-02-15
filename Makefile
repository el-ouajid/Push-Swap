NAME = push_swap.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = a_operations.c b_operations.c big_moves.c ft_split.c helpers.c operations.c parsing.c push_swap.c sort_five.c sort_three.c utils.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re