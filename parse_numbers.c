/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:53:58 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/03 11:06:11 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*joinstr(char *s1, char *s2)
{
	size_t	len;
	size_t	i;
	size_t	j;
	char	*str;

	len = ps_strlen(s1) + ps_strlen(s2);
	i = 0;
	j = 0;
	str = malloc(len + 1);
	if (!str)
		return (NULL);
	while (s1[i])
	{
		str[i] = s1[i];
		i++;
	}
	while (s2[j])
	{
		str[i + j] = s2[j];
		j++;
	}
	str[i + j] = '\0';
	free(s1);
	return (str);
}

static char	*is_not_unique(const char *main_str, const char *substr, size_t len)
{
	size_t	i;
	size_t	j;

	if (substr[0] == '\0')
		return ((char *)main_str);
	i = 0;
	while (main_str[i] && i < len)
	{
		if (main_str[i] == substr[0])
		{
			j = 0;
			while (i + j < len && main_str[i + j] && main_str[i
				+ j] == substr[j])
				j++;
			if (substr[j] == '\0')
			{
				if ((i == 0 || main_str[i - 1] == ' ') && (main_str[i
						+ j] == ' ' || main_str[i + j] == '\0'))
					return ((char *)(main_str + i));
			}
		}
		i++;
	}
	return (NULL);
}

static void	checkncopy(char **numbers, char *str)
{
	char	*tmp;

	if (is_not_unique(*numbers, str, ps_strlen(*numbers) + 1))
		printf("nah");
		// clear_memory(numbers, str);//A VERIFIER
	
	tmp = joinstr(*numbers, str);
	if (!tmp)
		error_and_exit();
	*numbers = tmp;
	tmp = joinstr(*numbers, " ");
	if (!tmp)
		error_and_exit();
	*numbers = tmp;
}

static void	split_args(char *str, char **numbers)
{
	size_t	i;
	char	**splittedarg;

	i = 0;
	splittedarg = ps_split(str, ' ');
	while (splittedarg[i])
	{
		checkncopy(numbers, splittedarg[i]);
		free(splittedarg[i]);
		i++;
	}
	free(splittedarg);
}

char	*parse_numbers(char **argv, int start, int end)
{
	size_t	i;
	size_t	len;
	char	*numbers;

	i = start;
	len = srcslen(argv, start, end) + (end - start);
	numbers = ps_calloc(len + 1, 1);
	while (i < end)
	{
		is_num_space(argv[i]); // a voir pour free et print erreur ???
		if (is_many_args(argv[i], ' '))
			split_args(argv[i], &numbers);
		else
			checkncopy(&numbers, argv[i]);
		i++;
	}
	return (numbers);
}
