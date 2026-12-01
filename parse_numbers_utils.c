/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:18:02 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/01 14:44:11 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	is_num_space(char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
	{
if (!((str[i] >= '0' && str[i] <= '9') ||
      str[i] == ' ' ||
      (str[i] == '-' && i + 1 < ft_strlen(str) &&
       str[i + 1] >= '0' && str[i + 1] <= '9')))
	   error_and_exit();
		i++;
	}
}

size_t	srcslen(char **strs, int start, int end)
{
	size_t	i;
	size_t	len;

	i = start;
	len = 0;
	while (i <= end - start)
	{
		len += ft_strlen(strs[i]);
		i++;
	}
	return (len);
}

int	is_many_args(char *str, char d)
{
	size_t	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == d)
			return (1);
		i++;
	}
	return (0);
}

static int	ft_strslen(char **str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	*atoai(char *str, t_core *core)
{
	size_t	i;
	char	**splittednb;
	int		*numbers;
	int		len;

	i = 0;
	splittednb = ft_split(str, ' ');
	len = ft_strslen(splittednb);
	numbers = malloc(len * sizeof(int));
	while (i < len)
	{
		// PROVOQUE UN GROS PROBLEME
		// if (!is_valid_int(splittednb[i]))
		// 	error_and_exit();
		numbers[i] = ft_atoi(splittednb[i]);
		i++;
	}
	core->total_numbers = len;
	i = 0;
	while (splittednb[i])
	{
		free(splittednb[i]);
		i++;
	}
	free(splittednb);
	return (numbers);
}
