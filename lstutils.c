/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lstutils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:09:20 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/02 15:08:39 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*ps_lstlast(t_node *lst)
{
	t_node	*cur_ptr;

	if (!lst)
		return (0);
	cur_ptr = lst;
	while (cur_ptr->next)
		cur_ptr = cur_ptr->next;
	return (cur_ptr);
}

unsigned int	ps_lstsize(t_node *lst)
{
	t_node			*current_node;
	unsigned int	count;

	count = 0;
	current_node = lst;
	while (current_node)
	{
		count++;
		// printf("%d %p %d\n", current_node->value, current_node->next, current_node->next->value);
		current_node = current_node->next;
	}
	return (count);
}