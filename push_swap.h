/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/20 15:39:30 by croy              #+#    #+#             */
/*   Updated: 2023/01/13 12:58:56 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/header/libft.h"

typedef struct s_stack
{
	unsigned int	index;
	struct s_stack	*next;
}					t_stack;

void    		print_stack(t_stack *stack, char to_print);

void			stack_add_back(t_stack **stack, t_stack *new);
t_stack			*stack_last(t_stack *stack);
unsigned int	find_extreme_index(t_stack *stack, int get_smallest);

int		stack_sorted(t_stack *stack);

void	swap_stack(t_stack **stack, char *msg);
void	rotate_stack(t_stack **stack, char *msg);
void	reverse_rotate_stack(t_stack **stack, char *msg);
void	rotate_double(t_stack **stack_a, t_stack **stack_b);
void	reverse_rotate_double(t_stack **stack_a, t_stack **stack_b);
void	push_stack(t_stack **stack_receive, t_stack **stack_get, char *msg);

void	few_sort(t_stack **stack_a, t_stack **stack_b, int nb_count);
void	radix_sort(t_stack **stack_a, t_stack **stack_b, int nb_count);

//void	swap_stack(t_stack **stack, char *msg);
//void	swap_double(t_stack stack_a, t_stack stack_b);
//void	push_stack(t_stack stack_a, t_stack stack_b);
//void	reverse_stack(t_stack stack);
//void	reverse_double(t_stack stack_a, t_stack stack_b);
//void	reverse_rotate_stack(t_stack stack);
//void	reverse_rotate_double(t_stack stack_a, t_stack stack_b);

#endif
