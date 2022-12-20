/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/20 10:41:53 by croy              #+#    #+#             */
/*   Updated: 2022/12/20 17:51:40 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/**
 * @brief swap the first 2 elements at the top of stack 'a'
 *
 * @param stack_a
 */
void	swap_a(t_stack stack_a)
{

}

/**
 * @brief swap the first 2 elements at the top of stack 'b'
 *
 * @param stack_b
 */
void	swap_b(t_stack stack_b)
{

}

/**
 * @brief swap the first 2 elements at the top of stack 'a' and stack 'b'
 *
 * @param stack_a
 * @param stack_b
 */
void	swap_double(t_stack stack_a, t_stack stack_b)
{
	swap_a(stack_a);
	swap_b(stack_b);
}

/**
 * @brief take the first element at the top of 'b' and put it at the top of 'a'
 *
 * @param stack_a
 */
void	push_a(t_stack stack_a, t_stack stack_b)
{

}

/**
 * @brief take the first element at the top of 'a' and put it at the top of 'b'
 *
 * @param stack_b
 */
void	push_b(t_stack stack_a, t_stack stack_b)
{

}

/**
 * @brief shift up all elements of stack 'a' by 1
 *
 * @param stack_a
 */
void	reverse_a(t_stack stack_a)
{

}

/**
 * @brief shift up all elements of stack 'b' by 1
 *
 * @param stack_b
 */
void	reverse_b(t_stack stack_b)
{

}

/**
 * @brief shift up all elements of stack 'a' and stack 'b' by 1
 *
 * @param stack_a
 * @param stack_b
 */
void	reverse_double(t_stack stack_a, t_stack stack_b)
{
	reverse_a(stack_a);
	reverse_b(stack_b);
}

/**
 * @brief shift down all elements of stack 'a' by 1
 *
 * @param stack_a
 */
void	reverse_rotate_a(t_stack stack_a)
{

}

/**
 * @brief shift down all elements of stack 'b' by 1
 *
 * @param stack_b
 */
void	reverse_rotate_b(t_stack stack_b)
{

}

/**
 * @brief shift down all elements of stack 'a' and stack 'b' by 1
 *
 * @param stack_a
 * @param stack_b
 */
void	reverse_rotate_double(t_stack stack_a, t_stack stack_b)
{
	reverse_rotate_a(stack_a);
	reverse_rotate_b(stack_b);
}
