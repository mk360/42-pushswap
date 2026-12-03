/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:29:44 by mkassar           #+#    #+#             */
/*   Updated: 2026/12/03 10:59:56 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	import_numbers(int *numbers, t_node **list, int total_len)
{
	int		i;
	t_node	*current_node;
	t_node	*prev_node;

	i = 0;
	prev_node = ps_lstlast(list[0]);
	while (i < total_len)
	{
		current_node = create_node(numbers[i]);
		if (!list[0])
			list[0] = current_node;
		if (prev_node)
		{
			current_node->previous_node = prev_node;
			prev_node->next = current_node;
		}
		prev_node = current_node;
		i++;
	}
}

int	main(int argc, char **argv)
{
	t_settings	settings;
	t_core		core;
	int			*received_numbers;

	settings.benchmark_enabled = 0;
	settings.complexity = 0;
	init_core(&core);
	received_numbers = parse(&settings, argc, argv, &core);
	printf("%d", received_numbers[0]);
	// core.disorder = calc_disorder(received_numbers, &core);
	// import_numbers(received_numbers, core.stack_a, core.total_numbers);
	// if (core.disorder)
	// 	decide_algorithm(&core, &settings);
	// if (settings.benchmark_enabled)
	// 	print_benchmark(&core, &settings);
	// free(received_numbers);
	// free(core.stack_a);
	// free(core.stack_b);
	return (0);
}



// int main(int argc, char **argv) {
// 		t_settings	settings;
// 		t_core		core;
// 		int			*received_numbers;

// 		init_core(&core);
// 		received_numbers = parse(&settings, argc, argv, &core);
// 		import_numbers(received_numbers, core.stack_a, core.total_numbers);
// 		decide_algorithm(tcore, t_settings *settings)

// }
