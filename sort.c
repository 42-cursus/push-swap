/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/12 15:59:06 by croy              #+#    #+#             */
/*   Updated: 2023/01/20 14:50:17 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//void	radix_sort(t_stack **stack_a, t_stack **stack_b, int nb_count)
//{
//	int	i;
//	int	j;
//	int	index;

//	j = 0;
//	while (!stack_sorted(*stack_a))
//	{
//		i = 0;
//		while (i < nb_count)
//		{
//			index = (*stack_a)->index;
//			if (index >> j & 1)
//			1000 >> 1 & 1
//			001 & 001 ==
//				rotate_stack(stack_a, "ra");
//			else
//				push_stack(stack_b, stack_a, "pb");
//			i++;
//		}
//		while (*stack_b)
//			push_stack(stack_a, stack_b, "pa");
//		j++;
//	}
//}

void radix_sort(t_stack **stack_a, t_stack **stack_b, int nb_count) {
    int i, j, index;
    j = 0;

    while (!stack_sorted(*stack_a)) {
        i = 0;
        while (i < nb_count) {
            index = (*stack_a)->index;
            if ((index >> (j*2) & 3) == 0)
				push_stack(stack_b, stack_a, "pb");
            else if ((index >> (j*2) & 3) == 1)
			//{
				//push_stack(stack_b, stack_a, "pb");
				rotate_stack(stack_b, "rb");
			//}
            else if ((index >> (j*2) & 3) == 2)
                push_stack(stack_a, stack_b, "pa");
            else if ((index >> (j*2) & 3) == 3)
			//{
				//push_stack(stack_a, stack_b, "pa");
				rotate_stack(stack_a, "ra");
			//}
            i++;
        }
        while (*stack_b)
            push_stack(stack_a, stack_b, "pa");
        j++;
    }
}

void	sort_three(t_stack **stack_a)
{
	if (stack_sorted(*stack_a))
		return ;
	if ((*stack_a)->index < (*stack_a)->next->index)
		reverse_rotate_stack(stack_a, "rra");
	else if ((*stack_a)->index == find_extreme_index(*stack_a, 0))
		rotate_stack(stack_a, "ra");
	if (!stack_sorted(*stack_a))
		swap_stack(stack_a, "sa");
}

void	sort_four(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*last;

	last = stack_last(*stack_a);
	if ((*stack_a)->next->index == find_extreme_index(*stack_a, 1)
		|| (*stack_a)->next->index == find_extreme_index(*stack_a, 0))
		rotate_stack(stack_a, "ra");
	else if (last->index == find_extreme_index(*stack_a, 1)
		|| last->index == find_extreme_index(*stack_a, 0))
		reverse_rotate_stack(stack_a, "rra");
	if ((*stack_a)->index == find_extreme_index(*stack_a, 1)
		|| (*stack_a)->index == find_extreme_index(*stack_a, 0))
		push_stack(stack_b, stack_a, "pb");
	sort_three(stack_a);
	push_stack(stack_a, stack_b, "pa");
	if (!stack_sorted(*stack_a))
		rotate_stack(stack_a, "ra");
}

void	sort_five(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*last;

	last = stack_last(*stack_a);
	if ((*stack_a)->next->index == find_extreme_index(*stack_a, 1)
		|| (*stack_a)->next->index == find_extreme_index(*stack_a, 0))
		rotate_stack(stack_a, "ra");
	while (!((*stack_a)->index == find_extreme_index(*stack_a, 1)
			|| (*stack_a)->index == find_extreme_index(*stack_a, 0)))
		reverse_rotate_stack(stack_a, "rra");
	push_stack(stack_b, stack_a, "pb");
	sort_four(stack_a, stack_b);
	push_stack(stack_a, stack_b, "pa");
	if (!stack_sorted(*stack_a))
		rotate_stack(stack_a, "ra");
}

void	few_sort(t_stack **stack_a, t_stack **stack_b, int nb_count)
{
	if (nb_count == 2)
		swap_stack(stack_a, "sa");
	else if (nb_count == 3)
		sort_three(stack_a);
	else if (nb_count == 4)
		sort_four(stack_a, stack_b);
	else
		sort_five(stack_a, stack_b);
}
