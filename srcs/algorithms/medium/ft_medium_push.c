/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium_push.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fratiand <fratiand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 12:51:39 by fratiand          #+#    #+#             */
/*   Updated: 2026/04/14 13:09:40 by fratiand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/push_swap.h"

static int	ft_count_remaining_in_chunk(t_stack *a, int chunk_min,
		int chunk_max)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (i < a->size)
	{
		if (a->array[i] >= chunk_min && a->array[i] <= chunk_max)
			count++;
		i++;
	}
	return (count);
}

static void	ft_push_chunk_elements(t_stack *a, t_stack *b, int chunk_min,
		int chunk_max, t_operations *ops)
{
	int	remaining;

	remaining = ft_count_remaining_in_chunk(a, chunk_min, chunk_max);
	while (remaining > 0 && a->size > 0)
	{
		if (ft_is_in_chunk(a->array[0], chunk_min, chunk_max))
		{
			ft_pb(a, b, ops);
			remaining--;
		}
		else
		{
			ft_ra(a, ops);
		}
	}
}

void	ft_distribute_chunks(t_stack *a, t_stack *b, int chunk_count,
		t_operations *ops)
{
	int chunk;
	int min;
	int max;
	int chunk_min;
	int chunk_max;

	min = ft_find_min(a);
	max = ft_find_max(a);
	chunk = 0;
	while (chunk < chunk_count && a->size > 0)
	{
		ft_update_chunk_bounds(chunk, chunk_count, min, max, &chunk_min,
			&chunk_max);
		ft_push_chunk_elements(a, b, chunk_min, chunk_max, ops);
		chunk++;
	}
}