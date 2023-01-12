/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/12 15:59:06 by croy              #+#    #+#             */
/*   Updated: 2023/01/12 16:12:16 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	radix_sort(t_stack **stack_a, t_stack **stack_b, int nb_count)
{
	int	i;
	int	j;
	int	index;

	j = 0;
	while (!stack_sorted(*stack_a))
	{
		i = 0;
		while (i < nb_count)
		{
			index = (*stack_a)->index;
			if (index >> j & 1)
				rotate_stack(stack_a, "ra");
			else
				push_stack(stack_b, stack_a, "pb");
			i++;
		}
		while (*stack_b)
		{
			push_stack(stack_a, stack_b, "pa");
			print_stack(*stack_a, 'A');
			print_stack(*stack_b, 'B');
		}
		j++;
	}

}

void	few_sort(t_stack **stack_a, t_stack **stack_b)
{
	(void)stack_a;
	(void)stack_b;
}
