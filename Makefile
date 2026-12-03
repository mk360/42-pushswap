CC = cc
CFLAGS = -Wall -Wextra -Werror
LIBFT_FILES=libft_printf.c libft_printf2.c libft_putchar_fd.c libft_strchr.c libft_strlen.c libft_calloc.c libft_strcmp.c libft_itoa.c libft_atoi.c libft_split.c libft_substr.c
SRC = main.c print_benchmark.c memory_utils.c medium_sort.c medium_sort_utils.c float_node.c parse_numbers.c init.c lstutils.c debug.c decide_algorithm.c ops.c selection_sort.c parse_numbers_utils.c parse_args.c parse_numbers_linked.c disorder.c swap_ops.c push_ops.c radix_sort.c $(LIBFT_FILES)
NAME=push_swap

$(NAME):
	$(CC) $(CFLAGS) $(SRC) -o $(NAME)

all: $(NAME)

t: 	fclean
	$(CC) ${SRC} -o push_swap

clean:
	rm -f *.o

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: fclean clean all re