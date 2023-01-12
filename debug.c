/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   debug.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/12 15:56:00 by croy              #+#    #+#             */
/*   Updated: 2023/01/12 16:12:34 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    print_stack(t_stack *stack, char to_print)
{
	ft_printf("\n ---- PRINT STACK %c ---- \n", to_print);
    t_stack    *tmp_a;

	if (!stack)
		ft_printf("stack seems to be empty\n");
    tmp_a = stack;
    while (tmp_a)
    {
        ft_printf("%d\n", tmp_a->index);
        tmp_a = tmp_a->next;
    }
}
