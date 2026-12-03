/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   memory_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:47:08 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/03 11:49:16 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	clear_memory(char **strs, int i)
{
	int	j;

	j = i;
	while (strs[j])
	{
		free(strs[j]);
		j++;
	}
	free(strs);
}

void	clear_memory_array(char **strs, int *numbers, char *str)
{
	int	i;

	i = 0;
	while (strs[i])
	{
		free(strs[i]);
		i++;
	}
	if (str)
		free(str);
	free(strs);
	free(numbers);
	error_and_exit();
}
