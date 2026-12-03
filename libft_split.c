/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_split.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 09:48:06 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/03 10:52:14 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_substrs(const char *str, char c)
{
	int	i;
	int	in;
	int	words;

	i = 0;
	in = 0;
	words = 0;
	while (str[i])
	{
		if (str[i] != c)
		{
			if (!in)
			{
				in = 1;
				words++;
			}
		}
		else
			in = 0;
		i++;
	}
	return (words);
}

static char	**check_string_validity(const char *s, char c)
{
	char	**host_array;

	if (!s)
		return (0);
	host_array = ps_calloc(count_substrs(s, c) + 1, sizeof(char *));
	if (!host_array)
		return (0);
	return (host_array);
}

static char	*delimit_substring(const char *s, int *i_ptr, char c)
{
	int		start;
	char	*substring;

	substring = 0;
	while (s[*i_ptr] && s[*i_ptr] == c)
		(*i_ptr)++;
	start = *i_ptr;
	while (s[*i_ptr] && s[*i_ptr] != c)
		(*i_ptr)++;
	substring = ps_substr(s, start, (*i_ptr) - start);
	if (!substring)
		return (0);
	return (substring);
}

static void	abort_alloc(char **array, int last_index)
{
	int	i;

	i = 0;
	while (i < last_index && array[i])
	{
		free(array[i]);
		i++;
	}
	free(array);
}

char	**ps_split(char const *s, char c)
{
	char	**output;
	int		slot;
	int		i;

	output = check_string_validity(s, c);
	if (output == 0)
		return (0);
	i = 0;
	slot = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (!s[i])
			break ;
		output[slot] = delimit_substring(s, &i, c);
		if (!output[slot])
		{
			abort_alloc(output, slot);
			return (0);
		}
		slot++;
	}
	return (output);
}
