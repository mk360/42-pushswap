CC = cc
CFLAGS = -Wall -Wextra -Werror
LIBFT_DIR = 
LIBFT = $(LIBFT_DIR)libft.a

$(LIBFT):
	make -C $(LIBFT_DIR)

test_arrays: $(LIBFT)
	$(CC) main.c parse_numbers.c parse_numbers_utils.c parse_args.c parse_numbers_linked.c $(LIBFT) -o test_arrays

test_linked: $(LIBFT)
	$(CC) parse_numbers_linked.c $(LIBFT) -I push_swap.h -o test_linked

clean:
	rm -f test_arrays test_linked a.out
	make -C $(LIBFT_DIR) clean

.PHONY: test_arrays test_linked clean