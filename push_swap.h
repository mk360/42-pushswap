/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:27:52 by allevash          #+#    #+#             */
/*   Updated: 2026/12/01 10:05:46 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <fcntl.h>
# include <limits.h>
# include <stdio.h>

typedef struct ListNode
{
	int				value;
	struct ListNode	*next;
	struct ListNode	*previous_node;
}	t_node;

typedef struct core
{
	t_node			*stack_a;
	t_node			*stack_b;
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	int				smallest;
	int				current_smallest;
	int				total_numbers;
}					t_core;

typedef struct program_settings
{
	int				benchmark_enabled;
	char			*complexity;
}					t_settings;

int					*atoai(char *str, t_core *core);
float				calc_disorder(int *a);
int					*parse(t_settings *settings, int argc, char **argv,
						t_core *core);
char				*parse_numbers(char **argv, int start, int end);
void				error_and_exit(void);
t_node				**create_linked_list(void);
t_node				*create_node(int value);
long				ft_atolong(char *s);
int					is_valid_int(char *string_number);
size_t				srcslen(char **strs, int start, int end);
void				is_num_space(char *str);
int					is_many_args(char *str, char d);
float				calc_disorder(int *a);
void				error_and_exit(void);
t_node				**create_linked_list(void);
t_node				*create_node(int value);
long				ft_atolong(char *s);
int					is_valid_int(char *string_number);

void				pb(t_core *core_struct);
void				rra(t_core *core_struct);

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
}	t_core;

#endif