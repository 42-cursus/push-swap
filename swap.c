/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/10 13:58:02 by croy              #+#    #+#             */
/*   Updated: 2023/01/10 14:12:44 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    print_stack_a(t_stack *stack_a)
{
    t_stack    *tmp_a;

    tmp_a = stack_a;
    printf("\n");
    while (tmp_a)
    {
        printf("%d\n", tmp_a->index);
        tmp_a = tmp_a->next;
    }
    printf("-----\na\n\n");
}

void    print_stack_b(t_stack *stack_b)
{
    t_stack    *tmp;

    tmp = stack_b;
    printf("\n");
    while (tmp)
    {
        printf("%d\n", tmp->index);
        tmp = tmp->next;
    }
    printf("-----\nb\n\n");
}

void	swapsie(t_stack **stack_1, t_stack **stack_2)
{
	t_stack	*tmp;

	tmp = (*stack_1);
	(*stack_1) = (*stack_2);
	(*stack_2) = tmp;
}

/**
 * @brief swap the first 2 elements at the top of the stack
 *
 * @param stack
 */
void	swap_stack(t_stack **stack, char *msg)
{
	t_stack	**first;
	t_stack	**second;

	first = stack;
	second = &(*stack)->next;

	swapsie(first, second);
	swapsie(&(*first)->next, &(*second)->next);
	ft_putendl_fd(msg, 1);
	print_stack_a(&stack);
}

/**
 * @brief swap the first 2 elements at the top of stack '1' and stack '2'
 *
 * @param stack_1
 * @param stack_2
 */
void	swap_double(t_stack *stack_1, t_stack *stack_2)
{
	swap_stack(stack_1);
	swap_stack(stack_2);
}
