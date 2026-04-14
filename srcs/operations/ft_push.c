#include "../../includes/push_swap.h"

void ft_pa(t_stack *a, t_stack *b, t_operations *ops)
{
    int i;
    
    if (b->size == 0)
        return;
    
    i = a->size;
    while (i > 0)
    {
        a->array[i] = a->array[i - 1];
        i--;
    }
    
    a->array[0] = b->array[0];
    a->size++;
    
    i = 0;
    while (i < b->size - 1)
    {
        b->array[i] = b->array[i + 1];
        i++;
    }
    b->size--;
    
    if (ops)
    {
        ops->pa++;
        ops->total++;
    }
    write(1, "pa\n", 3);
}

void ft_pb(t_stack *a, t_stack *b, t_operations *ops)
{
    int i;
    
    if (a->size == 0)
        return;
    
    i = b->size;
    while (i > 0)
    {
        b->array[i] = b->array[i - 1];
        i--;
    }
    
    b->array[0] = a->array[0];
    b->size++;
    
    i = 0;
    while (i < a->size - 1)
    {
        a->array[i] = a->array[i + 1];
        i++;
    }
    a->size--;
    
    if (ops)
    {
        ops->pb++;
        ops->total++;
    }
    write(1, "pb\n", 3);
}