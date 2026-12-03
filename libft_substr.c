/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_substr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:21:30 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/03 10:51:16 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	while (i + 1 < size && src[i])
	{
		dest[i] = src[i];
		i++;
	}
	if (size)
		dest[i] = 0;
	return (ps_strlen(src));
}

char	*ps_substr(const char *initial_string, unsigned int start, size_t len)
{
	const char	*substr_start;
	char		*substring;
	size_t		max_copy_len;

	max_copy_len = len;
	if (start > ps_strlen(initial_string))
		return (ps_calloc(1, 1));
	if ((size_t)start + len > ps_strlen(initial_string))
		max_copy_len = ps_strlen(initial_string) - (size_t)start;
	substring = ps_calloc(1, max_copy_len + 1);
	if (substring == 0)
		return (0);
	substr_start = initial_string + start;
	if (max_copy_len > len)
		max_copy_len = len;
	ft_strlcpy(substring, substr_start, max_copy_len + 1);
	return (substring);
}
