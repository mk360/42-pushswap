/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:11:53 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/02 14:49:56 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// SI BESOIN DE RRR:
// PASSER UN FLAG "atomic_operation" QUI VAUT SOIT 1 SOIT 0
// SI 1, PRINT ET INCREMENTER
// SI 0, NE PAS PRINT ET NE PAS INCREMENTER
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

// SI BESOIN DE RR:
// PASSER UN FLAG "atomic_operation" QUI VAUT SOIT 1 SOIT 0
// SI 1, PRINT ET INCREMENTER
// SI 0, NE PAS PRINT ET NE PAS INCREMENTER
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

// SI BESOIN DE RRR:
// PASSER UN FLAG "atomic_operation" QUI VAUT SOIT 1 SOIT 0
// SI 1, PRINT ET INCREMENTER
// SI 0, NE PAS PRINT ET NE PAS INCREMENTER
void	rrb(t_core *core_struct)
{
	t_node	*head;
	t_node	*tail;

	head = core_struct->stack_b[0];
	if (!head || !head->next)
		return ;
	tail = ps_lstlast(head);
	tail->previous_node->next = 0;
	tail->previous_node = 0;
	tail->next = head;
	head->previous_node = tail;
	core_struct->stack_b[0] = tail;
	core_struct->rrb++;
	write(1, "rrb\n", 4);
}

// SI BESOIN DE RR:
// PASSER UN FLAG "atomic_operation" QUI VAUT SOIT 1 SOIT 0
// SI 1, PRINT ET INCREMENTER
// SI 0, NE PAS PRINT ET NE PAS INCREMENTER
void	rb(t_core *core_struct)
{
	t_node	*first_node;
	t_node	*tail_node;

	core_struct->rb++;
	printf("rb\n");
	first_node = core_struct->stack_b[0];
	tail_node = ps_lstlast(core_struct->stack_b[0]);
	core_struct->stack_b[0] = first_node->next;
	first_node->next->previous_node = 0;
	tail_node->next = first_node;
	first_node->previous_node = tail_node;
	first_node->next = 0;
}