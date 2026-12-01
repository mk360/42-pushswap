/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   decide_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:23:57 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/01 16:19:53 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	decide_algorithm(t_core *core, t_settings *settings)
{
	printf("%f\n", core->disorder);
	if (core->disorder < 0.2f || !ft_strncmp(settings->complexity, "--simple", ft_strlen("--simple"))){
		settings->formula = "O(n²)";
		selection_sort(core);
	}
	else if (core->disorder < 0.5f)
	{
		settings->formula = "O(n√n)";
		// medium disorder: O(n sqrt(n))
	}
	else
	{
		settings->formula = "O(n log n)";
		radix_sort(core);
	}
}
