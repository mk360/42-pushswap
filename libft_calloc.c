/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_calloc.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:36:45 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/03 10:37:56 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		((char *)s)[i] = c;
		i++;
	}
	return (s);
}

void	*ps_calloc(size_t n_members, size_t size)
{
	size_t	total_size;
	void	*allocated;

	total_size = n_members * size;
	if (n_members == 0 || size == 0 || total_size == 0)
		return (malloc(1));
	if (size > ((size_t) - 1) / n_members)
		return (0);
	allocated = malloc(total_size);
	if (allocated == 0)
		return (0);
	ft_memset(allocated, 0, total_size);
	return (allocated);
}
