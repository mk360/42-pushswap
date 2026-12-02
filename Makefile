CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC = main.c print_benchmark.c medium_sort.c medium_sort_utils.c float_node.c parse_numbers.c init.c lstutils.c debug.c decide_algorithm.c ops.c selection_sort.c parse_numbers_utils.c parse_args.c parse_numbers_linked.c disorder.c swap_ops.c push_ops.c radix_sort.c libft_*.c
LIBFT_DIR=./libft
LIBFT = $(LIBFT_DIR)/libft.a

$(LIBFT):
	make -C $(LIBFT_DIR)

t: $(LIBFT) clean
	$(CC) ${SRC} $(LIBFT) -o test

test_sep: $(LIBFT) clean
	$(CC) ${SRC} $(LIBFT) -o test_sep

clean:
	rm -f test_arrays test_linked test test_sep
	make -C $(LIBFT_DIR) clean

.PHONY: test_arrays test_linked clean