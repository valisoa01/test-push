/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tolrafan <tolrafan@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 12:50:24 by fratiand          #+#    #+#             */
/*   Updated: 2026/04/14 14:39:50 by tolrafan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	main(int argc, char **argv)
{
	t_stack			*a;
	t_stack			*b;
	t_operations	ops;
	t_flags			flags;
	double			disorder;

	a = ft_stack_init(argc - 1, 'a');
	b = ft_stack_init(argc - 1, 'b');
	ft_operations_init(&ops);
	ft_memset(&flags, 0, sizeof(t_flags));
	if (!ft_parse_arg(argc, argv, a, &flags))
	{
		ft_stack_free(a);
		ft_stack_free(b);
		return (1);
	}
	disorder = ft_compute_disorder(a);
	if (ft_stack_is_sorted(a))
	{
		if (flags.bench)
		{
			flags.strategy_name = "None (already sorted)";
			flags.complexity = "O(1)";
			ft_print_benchmark(&flags, &ops, disorder);
		}
		ft_stack_free(a);
		ft_stack_free(b);
		return (0);
	}
	ft_select_strategy(a, b, &ops, &flags);
	if (flags.bench)
		ft_print_benchmark(&flags, &ops, disorder);
	ft_stack_free(a);
	ft_stack_free(b);
	return (0);
}
