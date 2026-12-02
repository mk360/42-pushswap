/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   decide_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:23:57 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/02 16:35:29 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	decide_algorithm(t_core *core, t_settings *settings)
{
	if (core->disorder < 0.2f
		|| !ps_strcmp(settings->complexity, "--simple"))
	{
		settings->formula = "O(n²)";
		selection_sort(core);
	}
	else if (core->disorder < 0.5f
		|| !ps_strcmp(settings->complexity, "--medium"))
	{
		settings->formula = "O(n√n)";
		medium_sort(core);
	}
	else
	{
		settings->formula = "O(n log n)";
		//radix_sort(core);
		printf("COMPLEX");
	}
}
