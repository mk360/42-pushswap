/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:53:03 by mkassar           #+#    #+#             */
/*   Updated: 2026/11/30 13:18:17 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*find_smallest_node(t_node **stack, unsigned int* index)
{
	t_node	*cur_node;
	int	smallest;
	int	i;
	t_node	*smallest_node;

	smallest = INT_MAX;
	cur_node = stack[0];
	i = 0;
	while (cur_node)
	{
		if (cur_node->value < smallest)
		{
			smallest_node = cur_node;
			smallest = cur_node->value;
			*index = i;
		}
		cur_node = cur_node->next;
		i++;
	}
	return (smallest_node);
}

void	selection_sort(t_core *core_struct)
{
	t_node	*smallest_node;
	unsigned int	list_size;
	unsigned int	smallest_node_index;
	
	list_size = ft_lstsize(core_struct->stack_a[0]);
	smallest_node_index = 0;
	while (list_size > 2)
	{
		smallest_node = find_smallest_node(core_struct, &smallest_node_index);
		while (smallest_node != core_struct->stack_a[0])
		{
			
		}
	}
}
