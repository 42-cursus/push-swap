/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/12 15:59:06 by croy              #+#    #+#             */
/*   Updated: 2023/01/13 11:45:04 by croy             ###   ########lyon.fr   */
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

int	find_extreme_index(t_stack *stack, int get_smallest)
{
	ft_printf("\n ---- GET EXTREME INDEX ---- \n");
	unsigned int index;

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


void	sort_three(t_stack **stack_a)
{
	ft_printf("\n ---- SORT 3 ---- \n");
	if ((*stack_a)->index < (*stack_a)->next->index)
		reverse_rotate_stack(stack_a, "rra");
	else if ((*stack_a)->index == 2)
		rotate_stack(stack_a, "ra");
	if (!stack_sorted(*stack_a))
		swap_stack(stack_a, "sa");
	ft_printf("loli\n");
	print_stack(*stack_a, 'A');
}

void	sort_four(t_stack **stack_a, t_stack **stack_b)
{
	ft_printf("\n ---- SORT 4 ---- \n");
	t_stack	*last;

	last = stack_last(*stack_a);
	if ((*stack_a)->next->index == 0 || (*stack_a)->next->index == 3)
	{
		ft_printf("2nd is index %d\n", (*stack_a)->next->index);
		rotate_stack(stack_a, "ra");
		print_stack(*stack_a, 'A');
	}
	if (last->index == 0 || last->index == 3)
	{
		ft_printf("last is index %d\n", last->index);
		reverse_rotate_stack(stack_a, "rra");
		print_stack(*stack_a, 'A');
	}
	if ((*stack_a)->index == 0 || (*stack_a)->index == 3)
	{
		push_stack(stack_b, stack_a, "pb");
		print_stack(*stack_a, 'A');
		print_stack(*stack_b, 'B');
	}
	print_stack(*stack_a, 'A');
	sort_three(stack_a);
	//if (!stack_sorted(*stack_a))
	//	swap_stack(stack_a, "sa");
	push_stack(stack_a, stack_b, "pa");
	if (!stack_sorted(*stack_a))
		rotate_stack(stack_a, "ra");
}

//void	sort_five(t_stack **stack_a, t_stack **stack_b)

void	few_sort(t_stack **stack_a, t_stack **stack_b, int nb_count)
{
	//ft_printf("\n ---- FEW SORT ---- \n");
	if (nb_count == 2)
		swap_stack(stack_a, "sa");
	else if (nb_count == 3)
		sort_three(stack_a);
	else if (nb_count == 4)
		sort_four(stack_a, stack_b);
	//else
	//	sort_five(stack_a, stack_b);
}
