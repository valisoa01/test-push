/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_adaptive.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fratiand <fratiand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 12:50:50 by fratiand          #+#    #+#             */
/*   Updated: 2026/04/14 13:11:04 by fratiand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/push_swap.h"

static void	ft_use_strategy(t_stack *a, t_stack *b, t_operations *ops,
		t_flags *flags, double disorder)
{
	if (disorder < 0.2)
	{
		flags->strategy_name = "Simple";
		flags->complexity = "O(n²)";
		ft_sort_simple(a, b, ops);
	}
	else if (disorder < 0.5)
	{
		flags->strategy_name = "Medium";
		flags->complexity = "O(n√n)";
		ft_sort_medium(a, b, ops);
	}
	else
	{
		flags->strategy_name = "Complex";
		flags->complexity = "O(n log n)";
		ft_sort_complex(a, b, ops);
	}
}

void	ft_sort_adaptive(t_stack *a, t_stack *b, t_operations *ops,
		t_flags *flags)
{
	double disorder;

	disorder = ft_compute_disorder(a);
	ft_use_strategy(a, b, ops, flags, disorder);
}