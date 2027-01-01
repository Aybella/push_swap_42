NAME		= push_swap
BONUS		= checker
CC			= cc
CFLAGS		= -Wall -Wextra -Werror -I. -Ichecker_src -Ilibft

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

SRCS		= main.c \
			  sorting/adaptive.c \
			  sorting/bench.c \
			  sorting/sort_utils.c \
			  operations/push.c \
			  operations/swap.c \
			  operations/rotate.c \
			  operations/rev_rotate.c \
			  parsing/error_free.c \
			  parsing/indexing.c \
			  parsing/parsing_args.c \
			  parsing/parsing_flags.c \
			  parsing/validation.c \
			  sorting/simple_sort.c \
			  sorting/medium_sort.c \
			  sorting/complex_sort.c

BONUS_SRCS	= checker_src/checker.c \
			  checker_src/push.c \
			  checker_src/rotate.c \
			  checker_src/swap.c \
			  checker_src/rev_rotate.c \
			  checker_src/exec_ops.c \
			  checker_src/get_next_line.c \
			  checker_src/get_next_line_utils.c

SHARED_SRCS	= sorting/sort_utils.c \
			  parsing/error_free.c \
			  parsing/indexing.c \
			  parsing/parsing_args.c \
			  parsing/parsing_flags.c \
			  parsing/validation.c

OBJS		= $(SRCS:.c=.o)
BONUS_OBJS	= $(BONUS_SRCS:.c=.o)
SHARED_OBJS	= $(SHARED_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(LIBFT) $(BONUS_OBJS) $(SHARED_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(SHARED_OBJS) $(LIBFT) -o $(BONUS)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

checker_src/get_next_line%.o: checker_src/get_next_line%.c checker_src/get_next_line.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS) $(SHARED_OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all bonus clean fclean re
