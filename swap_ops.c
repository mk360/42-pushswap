/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:29:03 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/01 15:02:42 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_core *core_struct)
{
	t_node	*temp;

	core_struct->sa++;
	temp = core_struct->stack_a[0];
	if (!temp)
		return ;
	if (!temp->next)
		return ;
	core_struct->stack_a[0] = temp->next;
	temp->next = core_struct->stack_a[0]->next;
	if (temp->next)
		temp->next->previous_node = temp;
	temp->previous_node = core_struct->stack_a[0];
	core_struct->stack_a[0]->next = temp;
	core_struct->stack_a[0]->previous_node = 0;
	write(1, "sa\n", 3);
}
