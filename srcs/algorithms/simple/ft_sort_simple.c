#include "../../../includes/push_swap.h"

void ft_sort_simple(t_stack *a, t_stack *b, t_operations *ops)
{
    if (a->size <= 1)
        return ;
    ft_selection_sort(a, b, ops);
 }
