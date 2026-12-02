/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:27:44 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/02 16:34:50 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	max(t_node **list)
{
	int		most_recent_value;
	t_node	*current_node;

	current_node = list[0];
	most_recent_value = INT_MIN;
	while (current_node)
	{
		if (most_recent_value > current_node->value)
			return (0);
		most_recent_value = current_node->value;
		current_node = current_node->next;
	}
	return (1);
}

void	radix_sort(t_core *core)
{
	int		bitmask;
	t_node	*current_a_node;
	printf("hola hola on est dans le radix\n");
	bitmask = 0;
	while (bitmask < INT_MAX)
	{
		current_a_node = core->stack_a[0];
		while (current_a_node)
		{
			if (!(current_a_node->value & (1 << bitmask)))
				pb(core);
		}
		while (ps_lstsize(core->stack_b[0]))
			pa(core);
		bitmask++;
	}
}
