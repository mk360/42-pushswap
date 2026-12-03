/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 13:29:22 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/03 11:59:00 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	calc_disorder(int *a, t_core *core)
{
	size_t	i;
	size_t	j;
	size_t	mistakes;
	size_t	total_pairs;
	printf("total numbers %d\n", core->total_numbers);
	if (core->total_numbers < 2)
		return (0);

	i = 0;
	mistakes = 0;
	total_pairs = 0;

	while (i < core->total_numbers - 1)
	{
		j = i + 1;
		while (j < core->total_numbers)
		{
			total_pairs++;
			if (a[i] > a[j])
				mistakes++;
			j++;
		}
		i++;
	}
	return ((float)mistakes / (float)total_pairs);
}

void	print_disorder(float disorder)
	{
		int integer_disorder;
		int decimal_disorder;

		integer_disorder = (int)(disorder * 100);
		decimal_disorder = (int)(disorder * 10000) - integer_disorder * 100;
		ps_printf(STDERR_FILENO, "%d.%d%%", integer_disorder, decimal_disorder);
	}
