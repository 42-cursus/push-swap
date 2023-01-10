/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/20 15:39:30 by croy              #+#    #+#             */
/*   Updated: 2023/01/10 11:25:10 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

// to check for INTMIN and INTMAX
# include "libft/header/libft.h"

typedef struct s_stack
{
	unsigned int	index;
	struct s_stack	*next;
}					t_stack;

void	swap_stack(t_stack stack);
void	swap_double(t_stack stack_a, t_stack stack_b);
void	push_stack(t_stack stack_a, t_stack stack_b);
void	reverse_stack(t_stack stack);
void	reverse_double(t_stack stack_a, t_stack stack_b);
void	reverse_rotate_stack(t_stack stack);
void	reverse_rotate_double(t_stack stack_a, t_stack stack_b);

#endif
