/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:15:10 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/02 15:15:12 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_index(int searched, t_node **list)
{
	int		i;
	t_node	*current;

	i = 0;
	current = list[0];
	while (current)
	{
		if (current->value < searched)
			i++;
		current = current->next;
	}
	return (i);
}

int	sqrt_ceil(int n)
{
	int	i;

	i = 0;
	while (i * i < n)
		i++;
	return (i);
}