/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:27:32 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/02 16:24:33 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	prepare_indices(t_core *core)
{
	t_node	*current;

	current = core->stack_a[0];
	while (current)
	{
		current->index = get_index(current->value, core->stack_a);
		current = current->next;
	}
}

static t_node	*find_node_in_plage(t_node **list, int plage)
{
	t_node	*current;
	int		iterations;

	iterations = 0;
	current = list[0];
	while (iterations < plage && current->index >= plage)
	{
		iterations++;
		current = current->next;
	}
	if (current->index > plage)
		return (0);

	return (current);
}

static void	insertion_sort_b(t_core *core)
{
	int		i;
	t_node	*current;
	int		size_b;
	int		icurrent;

	i = 0;
	size_b = core->total_numbers;
	icurrent = 0;
	while (size_b)
	{
		current = core->stack_b[0];
		icurrent = 0;
		while (current->index != core->total_numbers - i - 1)
		{
			current = current->next;
			icurrent++;
		}
		float_to_stack_b(current, core, icurrent, size_b);
		pa(core);
		size_b--;
		i++;
	}
}

void	medium_sort(t_core *core)
{
	int		plage;
	int		total_numbers_c;

	total_numbers_c = core->total_numbers;
	plage = sqrt_ceil(total_numbers_c);
	prepare_indices(core);
	while (total_numbers_c)
	{
		while (core->stack_a[0] && core->stack_a[0]->index >= plage)
			ra(core);
		pb(core);
		plage++;
		total_numbers_c--;
	}
	insertion_sort_b(core);
}

