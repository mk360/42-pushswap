/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:27:44 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/03 10:25:22 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	max_index_bitsize(t_core *core)
{
	int		max_bitsize;
	int		max_index;

	max_bitsize = 0;
	prepare_indices(core);
	max_index = core->total_numbers - 1;
	while (max_index)
	{
		max_bitsize++;
		max_index >>= 1;
	}
	return (max_bitsize);
}

void	radix_sort(t_core *core)
{
	int		bitmask;
	t_node	*current_a_node;

	bitmask = 0;
	prepare_indices(core);
	while (bitmask < max_index_bitsize(core))
	{
		current_a_node = core->stack_a[0];
		while (current_a_node)
		{
			if (current_a_node->index & (1 << bitmask))
			{
				pb(core);
				current_a_node = core->stack_a[0];
			}
			else
				current_a_node = current_a_node->next;
		}
		bitmask++;
	}
	print_stack(core->stack_a, 'A');
}
