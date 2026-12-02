/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   debug.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:20:37 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/02 13:55:35 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_stack(t_node **stack, char stack_id)
{
	t_node	*cur_node;

	cur_node = stack[0];
	printf("Stack %c: ", stack_id);
	while (cur_node)
	{
		printf("value: %d, index: %d\n", cur_node->value, cur_node->index);
		cur_node = cur_node->next;
	}
	printf("\n");
}
