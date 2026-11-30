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

int	find_smallest(t_core *core_struct)
{
	int	i;
	int	smallest;

	smallest = INT_MAX;
	i = 0;
	while (i < core_struct->total_numbers)
	{
		if (core_struct->stack_a[i] < smallest)
			smallest = core_struct->stack_a[i];
		i++;
	}
	return (smallest);
}

void	selection_sort(t_core *core_struct)
{
	int	smallest_available;

	while (calc_disorder(core_struct->stack_a))
	{
		smallest_available = find_smallest(core_struct);
		while (core_struct->stack_a[0] != smallest_available)
		{
			
		}
	}
}
