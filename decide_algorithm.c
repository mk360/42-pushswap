/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   decide_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:23:57 by mkassar           #+#    #+#             */
/*   Updated: 2026/11/30 10:42:24 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	decide_algorithm(t_core *core)
{
	float	disorder;

	disorder = calc_disorder(core->stack_a);
	if (disorder < 0.2f)
	{
		// low disorder: O(n²)
	}
	else if (disorder < 0.5f)
	{
		// medium disorder: O(n sqrt(n))
	}
	else {
		// high disorder : O(n log n)
	}
}