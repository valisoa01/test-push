/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_complex.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fratiand <fratiand@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 12:51:16 by fratiand          #+#    #+#             */
/*   Updated: 2026/04/14 13:11:21 by fratiand         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/push_swap.h"

void	ft_sort_complex(t_stack *a, t_stack *b, t_operations *ops)
{
	if (a->size <= 1)
		return ;
	ft_radix_sort(a, b, ops);
}