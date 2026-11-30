/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:11:53 by mkassar           #+#    #+#             */
/*   Updated: 2026/11/30 16:46:35 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_core *core_struct)
{
	t_node	*first_node;
	t_node	*temp;

	temp = 0;
	printf("pb\n");
	core_struct->pb++;
	first_node = core_struct->stack_a[0];
	if (first_node->next) {
		core_struct->stack_a[0] = first_node->next;
	}
	if (core_struct->stack_b[0])
	{
		core_struct->stack_b[0]->previous_node = first_node;
		temp = core_struct->stack_b[0];
		core_struct->stack_b[0] = first_node;
		first_node->next = temp;
	}
	core_struct->stack_b[0] = first_node;
}

void	rra(t_core *core_struct)
{
	t_node	*first_node;
	t_node	*tail_node;
	t_node	*temp;

	core_struct->rra++;
	printf("rra\n");
	first_node = core_struct->stack_a[0];
	core_struct->stack_a[0] = tail_node;
	tail_node = ft_lstlast(core_struct->stack_a[0]);
	temp = tail_node;
}
