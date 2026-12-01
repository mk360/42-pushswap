/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 13:29:22 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/01 16:06:17 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	calc_disorder(int *a, t_core *core)
{
	size_t	i;
	size_t	j;
	size_t	mistakes;
	size_t	total_pairs;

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
		int decimal_disorder;
		int sixseven;
		decimal_disorder = (int)(disorder * 100);
		sixseven = (int)(disorder * 10000) - decimal_disorder * 100;
		printf("%d.%d%%", decimal_disorder, sixseven);
	}
