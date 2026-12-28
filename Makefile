NAME		= push_swap

CC			= cc
CFLAGS		= -Wall -Wextra -Werror
LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a
HEADER		= push_swap.h

SRCS		= main.c \
			  parse_args.c \
			  parse_int.c \
			  stack.c \
			  stack_move.c \
			  op_swap.c \
			  op_push.c \
			  op_rotate.c \
			  op_rrotate.c \
			  normalize.c \
			  disorder.c \
			  strategy.c \
			  sort.c \
			  sort_simple.c \
			  sort_medium.c \
			  sort_complex.c \
			  print_bench.c \
			  utils.c

OBJS		= $(SRCS:.c=.o)

all: $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) -L$(LIBFT_DIR) -lft -o $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -f $(OBJS)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
