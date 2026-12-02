/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   float_node.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:45:00 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/02 16:23:59 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	float_to_stack_a(t_node *node, t_core *core, int node_index, int total_size)
{
	while (node != core->stack_a[0])
	{
		// printf("node index %d half %f\n", node_index, (float)(core->total_numbers / 2));
		if (node_index * 2 >= total_size)
			rra(core);
		else
			ra(core);

		// if (node_index * 2 > total_size)
		// 	rrb(core);
		// else
		// 	rb(core);
	}
}

// void	float_to_stack_b(t_node *node, t_core *core, int node_index)
// {
// 	while (node != core->stack_b[0])
// 	{
// 		printf("node index %d half %f\n", node_index, (float)(core->total_numbers / 2));
// 		if (node_index > (float)(core->total_numbers / 2))
// 			rrb(core);
// 		else
// 			rb(core);
// 	}
// }

void	float_to_stack_b(t_node *node, t_core *core, int node_index, int total_size)
{
	while (node != core->stack_b[0])
	{
		// printf("node index %d half %f\n", node_index, (float)(core->total_numbers / 2));
		if (node_index * 2 >= total_size)
			rrb(core);
		else
			rb(core);

		// if (node_index * 2 > total_size)
		// 	rrb(core);
		// else
		// 	rb(core);
	}
}
