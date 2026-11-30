/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkassar <mkassar@student.42nice.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:29:44 by mkassar           #+#    #+#             */
/*   Updated: 2026/11/30 16:45:29 by mkassar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init(t_core *core)
{
	core->pa = 0;
	core->pb = 0;
	core->rr = 0;
	core->ra = 0;
	core->rb = 0;
	core->rra = 0;
	core->rrb = 0;
	core->rrr = 0;
	core->sa = 0;
	core->sb = 0;
	core->ss = 0;
	core->smallest = INT_MAX;
	core->current_smallest = INT_MAX;
}

int	main(int argc, char **argv)
{
	t_settings	settings;
	t_core		core;
	t_list		**list;
	int			*received_numbers;

	init(&core);
	received_numbers = parse(&settings, argc, argv, &core);

	int i = 0;
	while (i < core.total_numbers)
	{
		printf("%d\n", received_numbers[i]);
		i++;
	}
	
	// while (numbers[i])
	// printf("selected complexity: %s\n", settings.complexity);
	// printf("benchmark mode enabled: %s\n",
	//	settings.benchmark_enabled == 1 ? "true" : "false");
	free(received_numbers);
	return (0);
}
