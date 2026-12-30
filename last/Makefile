NAME= push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror -g -I. -Ilibft

LIBFT = libft/libft.a

SRCS = 		main.c \
			sorting/adaptive.c\
			sorting/bench.c\
			sorting/sort_utils.c\
			operations/push.c\
			operations/swap.c\
			operations/rotate.c\
			operations/rev_rotate.c\
			parsing/error_free.c\
			parsing/indexing.c\
			parsing/parsing_args.c\
			parsing/parsing_flags.c\
			parsing/validation.c   \
			sorting/simple_sort.c   \
			sorting/medium_sort.c   \
			sorting/complex_sort.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)
$(LIBFT):
	$(MAKE) -C libft
%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@


clean:
	rm -f $(OBJS)
	make -C libft clean
fclean: clean
	rm -f $(NAME)
	make -C libft fclean

re: fclean all
.PHONY: clean fclean re all
