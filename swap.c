/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/10 13:58:02 by croy              #+#    #+#             */
/*   Updated: 2023/01/11 14:30:17 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void    print_stack(t_stack *stack)
{
	ft_printf("\n ---- PRINT STACK ---- \n");
    t_stack    *tmp_a;

    tmp_a = stack;
    while (tmp_a)
    {
        printf("%d\n", tmp_a->index);
        tmp_a = tmp_a->next;
    }
}

void    print_stack_b(t_stack *stack_b)
{
    t_stack    *tmp;

    tmp = stack_b;
    while (tmp)
    {
        printf("%d\n", tmp->index);
        tmp = tmp->next;
    }
}

/**
 * @brief swap the first 2 elements at the top of the stack
 *
 * @param stack
 */
void	swap_stack(t_stack **stack, char *msg)
{
	ft_printf("\n ---- SWAP STACK ---- \n");
	t_stack	*first;
	t_stack	*second;
	t_stack	*second_next;

	first = *stack;
	second = (*stack)->next;
	second_next = second->next;
	second->next = first;
	first->next = second_next;
	*stack = second;
	ft_putendl_fd(msg, 1);
}

///**
// * @brief swap the first 2 elements at the top of stack '1' and stack '2'
// *
// * @param stack_1
// * @param stack_2
// */
//void	swap_double(t_stack *stack_1, t_stack *stack_2)
//{
//	swap_stack(stack_1, "");
//	swap_stack(stack_2, "");
//}
