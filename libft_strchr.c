/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_strchr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 09:07:20 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/03 10:27:23 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*ps_strchr(char const *str, int ch)
{
	size_t	i;
	size_t	len;

	i = 0;
	len = ps_strlen(str) + 1;
	while (i < len)
	{
		if (str[i] == (unsigned char)ch)
			return ((char *)(str + i));
		i++;
	}
	return (0);
}
