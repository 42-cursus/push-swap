/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/10 09:24:29 by croy              #+#    #+#             */
/*   Updated: 2023/01/16 12:41:14 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/**
 * @brief swap the first 2 elements at the top of the stack
 *
 * @param stack
 */
void	swap_stack(t_stack **stack, char *msg)
{
	t_stack	*first;
	t_stack	*second;
	t_stack	*second_next;

	if (!(*stack || (*stack)->next))
		return ;
	first = *stack;
	second = (*stack)->next;
	second_next = second->next;
	second->next = first;
	first->next = second_next;
	*stack = second;
	ft_putendl_fd(msg, 1);
}

/**
 * @brief shift up all elements of 'stack' by 1
 * 1st element becomes the last
 *
 * @param stack to shift up
 */
void	rotate_stack(t_stack **stack, char *msg)
{
	t_stack *first;
	t_stack *second;

	first = *stack;
	second = (*stack)->next;
	stack_add_back(&second, first);
	first->next = NULL;
	*stack = second;

	if (ft_strncmp(msg, "rr", 3) == 0)
		return;
	ft_putendl_fd(msg, 1);
}

/**
 * @brief shift down all elements of 'stack' by 1
 * last element becomes the 1st
 *
 * @param stack_give to shift down
 */
void	reverse_rotate_stack(t_stack **stack, char *msg)
{
	t_stack *second_to_last;
	t_stack *last;

	last = stack_last(*stack);
	second_to_last = *stack;
	while (second_to_last->next != last)
		second_to_last = second_to_last->next;

	second_to_last->next = NULL;
	last->next = *stack;
	*stack = last;

	if (ft_strncmp(msg, "rrr", 3) == 0)
		return;
	ft_putendl_fd(msg, 1);
}

/**
 * @brief takes the 1st element of stack_give and put it at the top of stack_receive
 *
 * @param stack_receive stack which will get the first element of stack_give
 * @param stack_give stack to move the first element of
 * @param msg message to print in fd 1
 */
void	push_stack(t_stack **stack_receive, t_stack **stack_give, char *msg)
{
	t_stack	*move;
	t_stack	*tmp;

	if (!*stack_give)
		return;
	if ((*stack_give)->next)
		tmp = (*stack_give)->next;
	else
		tmp = NULL;
	move = *stack_give;

	*stack_give = tmp;
	move->next = *stack_receive;
	*stack_receive = move;

	ft_putendl_fd(msg, 1);
}
