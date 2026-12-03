/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers_linked.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:56:58 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/03 11:05:37 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	ft_atolong(char *s)
{
	int		i;
	long	sign;
	long	total;

	i = 0;
	sign = 1;
	total = 0;
	while (s[i] <= 32)
		i++;
	if (s[i] == '-' || s[i] == '+')
	{
		if (s[i] == '-')
			sign = -1;
		i++;
	}
	while (s[i] >= '0' && s[i] <= '9')
	{
		total = total * 10 + (s[i] - '0');
		i++;
	}
	return (total * sign);
}

int	is_valid_int(char *string_number)
{
	return (ft_atolong(string_number) > (long)INT_MIN
		&& ft_atolong(string_number) < (long)INT_MAX);
}

t_node	*create_node(int value)
{
	t_node	*node;

	node = ps_calloc(1, sizeof(t_node));
	node->value = value;
	node->index = -1;
	return (node);
}

t_node	**create_linked_list(void)
{
	t_node	**list;

	list = ps_calloc(1, sizeof(t_node *));
	return (list);
}
