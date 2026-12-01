/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:11:53 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/01 14:36:39 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_core *core_struct)
{
	t_node	*head;
	t_node	*tail;

	head = core_struct->stack_a[0];
	if (!head || !head->next)
		return ;
	tail = ps_lstlast(head);
	tail->previous_node->next = 0;
	tail->previous_node = 0;
	tail->next = head;
	head->previous_node = tail;
	core_struct->stack_a[0] = tail;
	core_struct->rra++;
	write(1, "rra\n", 4);
}

void	ra(t_core *core_struct)
{
	t_node	*first_node;
	t_node	*tail_node;
	
	core_struct->ra++;
	printf("ra\n");
	first_node = core_struct->stack_a[0];
	tail_node = ps_lstlast(core_struct->stack_a[0]);
	core_struct->stack_a[0] = first_node->next;
	first_node->next->previous_node = 0;
	tail_node->next = first_node;
	first_node->previous_node = tail_node;
	first_node->next = 0;
}