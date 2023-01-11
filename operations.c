/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/10 09:24:29 by croy              #+#    #+#             */
/*   Updated: 2023/01/11 16:19:54 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/**
 * @brief returns the last node the list 'stack'
 *
 * @param stack beginning of the list to through until the last node
 * @return t_list* last node of the list 'stack'
 */
t_stack	*stack_last(t_stack *stack)
{
	t_stack	*last;

	if (!stack)
		return (NULL);
	while (stack)
	{
		last = stack;
		stack = stack->next;
	}
	return (last);
}


/**
 * @brief shift up all elements of stack 'stack' by 1
 * 1st element becomes the last
 *
 * @param stack to shift
 */
void	rotate_stack(t_stack **stack, char *msg)
{
	ft_printf("\n ---- ROTATE STACK ---- \n");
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
 * @brief shift down all elements of stack 'stack' by 1
 * last element becomes the 1st
 *
 * @param stack_a
 */
void	reverse_rotate_stack(t_stack **stack, char *msg)
{
	ft_printf("\n ---- REREREREEEVERSE ROTATE STACK ---- \n");
	t_stack *second_to_last; // or penultimate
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
 * @brief shift up all elements of stack 'a' and stack 'b' by 1
 * 1st elements become the last
 *
 * @param stack_a
 * @param stack_b
 */
void	rotate_double(t_stack **stack_a, t_stack **stack_b)
{
	ft_printf("\n ---- DOUBLE ROTATE STACK ---- \n");
	rotate_stack(&(*stack_a), "rr");
	rotate_stack(&(*stack_b), "rr");
	ft_putendl_fd("rr", 1);
}

/**
 * @brief shift down all elements of stack 'a' and stack 'b' by 1
 * last elements become the 1sts
 *
 * @param stack_a
 * @param stack_b
 */
void	reverse_rotate_double(t_stack **stack_a, t_stack **stack_b)
{
	ft_printf("\n ---- DOUBLE REVERSE ROTATE STACK ---- \n");
	reverse_rotate_stack(&(*stack_a), "rrr");
	reverse_rotate_stack(&(*stack_b), "rrr");
	ft_putendl_fd("rrr", 1);
}
