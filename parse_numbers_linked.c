/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers_linked.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 14:56:58 by mkassar           #+#    #+#             */
/*   Updated: 2026/11/30 16:26:25 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atolong(char *s)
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
	return (ft_atolong(string_number) < (long)INT_MIN
		|| ft_atolong(string_number) > (long)INT_MAX);
}

t_node	*create_node(int value)
{
	t_node	*node;

	node = ft_calloc(1, sizeof(t_node));
	node->value = value;
	return (node);
}

t_node	**create_linked_list(void)
{
	t_node	**list;

	list = ft_calloc(1, sizeof(t_node *));
	list[0] = create_node(0);
	return (list);
}

// // debug: print linked list
// int main() {
// 	t_node **list = create_linked_list();
// 	t_node *head = list[0];
// 	t_node *node = head;
// 	t_node *next;
// 	while (node)
// 	{
// 		printf("%d\n", node->value);
// 		next = node->next_node;
// 		free(node);
// 		node = next;
// 	}
// 	free(list);
// 	free(numbers);
// }