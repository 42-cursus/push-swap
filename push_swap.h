/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/20 15:39:30 by croy              #+#    #+#             */
/*   Updated: 2022/12/20 17:51:39 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>

typedef struct s_stack
{
	int				value;
	unsigned int	index;
	struct s_stack	*next;
}					t_stack;

void	swap_a(t_stack stack_a);
void	swap_b(t_stack stack_b);
void	swap_double(t_stack stack_a, t_stack stack_b);
void	push_a(t_stack stack_a, t_stack stack_b);
void	push_b(t_stack stack_a, t_stack stack_b);
void	reverse_a(t_stack stack_a);
void	reverse_b(t_stack stack_b);
void	reverse_double(t_stack stack_a, t_stack stack_b);
void	reverse_rotate_a(t_stack stack_a);
void	reverse_rotate_b(t_stack stack_b);
void	reverse_rotate_double(t_stack stack_a, t_stack stack_b);

#endif
