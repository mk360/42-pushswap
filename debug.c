#include "push_swap.h"

void    print_stack(t_node **stack, char stack_id)
{
    t_node  *cur_node;

    cur_node = stack[0];
    printf("Stack %c: ", stack_id);
    while (cur_node)
    {
        printf("%d ", cur_node->value);
    }
    printf("\n");
}
