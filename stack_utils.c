/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/12 15:48:10 by croy              #+#    #+#             */
/*   Updated: 2023/01/16 17:25:23 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/**
 * @brief allocates a memory area and returns a new node
 * The member variable ’content’ is initialised with value of param ’content’.
 * The variable ’next’ is initialized to NULL
 *
 * @param content content to create the node with
 * @return t_list* new node
 */
t_stack	*stack_new(unsigned int index)
{
	t_stack	*dst;

	dst = malloc(sizeof(t_stack));
	if (!dst)
		exit (0);
	{
		dst->index = index;
		dst->next = NULL;
	}
	return (dst);
}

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
 * @brief adds a node 'new' at the end of the list 'stack'
 *
 * @param stack address of the pointer of the first link of the list 'stack'
 * @param new address of the pointer to add at the end of the list 'stack'
 */
void	stack_add_back(t_stack **stack, t_stack *new)
{
	t_stack	*tmp;

	if (!*stack)
		*stack = new;
	else
	{
		tmp = *stack;
		while (tmp->next)
			tmp = tmp->next;
		tmp->next = new;
	}
}

unsigned int	find_extreme_index(t_stack *stack, int get_smallest)
{
	unsigned int	index;

	index = 0;
	if (get_smallest)
		index = 5;
	while (stack)
	{
		if (get_smallest && stack->index < index)
				index = stack->index;
		else if (!get_smallest && stack->index > index)
				index = stack->index;
		stack = stack->next;
	}
	return (index);
}
