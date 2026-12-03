/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:27:52 by allevash          #+#    #+#             */
/*   Updated: 2026/12/03 11:49:24 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include <stdio.h>

typedef struct ListNode
{
	int				value;
	int				index;
	struct ListNode	*next;
	struct ListNode	*previous_node;
}	t_node;

typedef struct core
{
	t_node	**stack_a;
	t_node	**stack_b;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	int		smallest;
	int		current_smallest;
	int		total_numbers;
	float	disorder;
}	t_core;

typedef struct program_settings
{
	int				benchmark_enabled;
	char			*complexity;
	char			*formula;
}					t_settings;

int					*atoai(char *str, t_core *core);
float				calc_disorder(int *a, t_core *core);
int					*parse(t_settings *settings, int argc, char **argv,
						t_core *core);
char				*parse_numbers(char **argv, int start, int end);
void				error_and_exit(void);
t_node				**create_linked_list(void);
t_node				*create_node(int value);
int					is_valid_int(char *string_number);
size_t				srcslen(char **strs, int start, int end);
int					is_num_space(char *str);
int					is_many_args(char *str, char d);
void				error_and_exit(void);
t_node				**create_linked_list(void);
t_node				*create_node(int value);
int					is_valid_int(char *string_number);
void				init_core(t_core *core);
void				decide_algorithm(t_core *core, t_settings *settings);
void				print_stack(t_node **stack, char stack_id);
void				import_numbers(int *numbers, t_node **list, int total_len);
void				print_benchmark(t_core *core, t_settings *settings);
void				selection_sort(t_core *core_struct);
void				medium_sort(t_core *core);
void				radix_sort(t_core *core_struct);
void				print_disorder(float disorder);
void				float_to_a(t_node *node, t_core *core, int index, int size);
void				float_to_b(t_node *node, t_core *core, int index, int size);
int					get_index(int searched, t_node **list);
int					sqrt_ceil(int n);
void				prepare_indices(t_core *core);
void 				clear_memory(char **strs, int i);
void 				clear_memory_array(char **strs, int *numbers, char *str);

void				sa(t_core *core_struct);
void				pb(t_core *core_struct);
void				rra(t_core *core_struct);
void				ra(t_core *core_struct);
void				pa(t_core *core_struct);
void				rb(t_core *core_struct);
void				rrb(t_core *core_struct);

int					ps_strcmp(const char *s1, const char *s2);
t_node				*ps_lstlast(t_node *lst);
unsigned int		ps_lstsize(t_node *lst);
size_t				ps_strlen(const char *c);
int					ps_printf(int fd, const char *s, ...);
char				*ps_strchr(char const *str, int ch);
void				ps_putchar_fd(char c, int fd);
void				ps_putstr_fd(const char *s, int fd);
void				*ps_calloc(size_t n_members, size_t size);
char				*ps_itoa(int n);
int					ps_atoi(const char *s);
char				**ps_split(char const *s, char c);
char				*ps_substr(const char *main, unsigned int start,
						size_t len);

int					print_int(va_list list, int fd);
int					print_string(va_list list, int fd);
int					print_char(va_list list, int fd);
#endif

