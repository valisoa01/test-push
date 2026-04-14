/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_medium.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fratiand <fratiand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 12:51:58 by fratiand          #+#    #+#             */
/*   Updated: 2026/04/14 13:11:42 by fratiand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/push_swap.h"

void	ft_sort_medium(t_stack *a, t_stack *b, t_operations *ops)
{
	int chunk_count;

	if (a->size <= 1)
		return ;
	chunk_count = ft_calculate_chunk_count(a->size);
	ft_distribute_chunks(a, b, chunk_count, ops);
	ft_restore_from_b(a, b, ops);
}