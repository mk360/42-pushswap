/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:42:52 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/01 14:35:04 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_core *core)
{
	t_node	*node;

	node = core->stack_a[0];
	if (!node)
		return ;
	core->stack_a[0] = node->next;
	if (core->stack_a[0])
		core->stack_a[0]->previous_node = NULL;
	node->previous_node = NULL;
	node->next = core->stack_b[0];
	if (core->stack_b[0])
		core->stack_b[0]->previous_node = node;
	core->stack_b[0] = node;
	core->pb++;
	write(1, "pb\n", 3);
}

void	pa(t_core *core_struct)
{
	t_node	*first_node;
	t_node	*temp;

	temp = 0;
	printf("pa\n");
	core_struct->pa++;
	first_node = core_struct->stack_b[0];
	if (!first_node)
		return ;
	core_struct->stack_b[0] = first_node->next;
	if (core_struct->stack_a[0])
	{
		core_struct->stack_a[0]->previous_node = first_node;
		temp = core_struct->stack_a[0];
		core_struct->stack_a[0] = first_node;
		first_node->next = temp;
	}
	else
		first_node->next = 0;
	core_struct->stack_a[0] = first_node;
}
