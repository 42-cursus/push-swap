/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/20 10:41:53 by croy              #+#    #+#             */
/*   Updated: 2022/12/22 14:38:52 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/**
 * @brief allocates a memory area and returns a new node
 * The member variable ’content’ is initialised with value of param ’content’.
 * The variable ’next’ is initialized to NULL
 *
 * @param content content to create the node with
 * @return t_stack* new node
 */
t_stack	*ft_lstnew(int *index, void *content, void *value)
{
	t_stack	*dst;

	dst = malloc(sizeof(t_stack));
	if (dst)
	{
		dst->index = index;
		dst->value = value;
		dst->next = NULL;
	}
	return (dst);
}


/**
 * @brief swap the first 2 elements at the top of stack 'a'
 *
 * @param stack_a
 */
t_stack	*swap_a(t_stack *stack_a)
{
	t_stack *temp;
	temp = ft_lstnew(1, 2);
	addback (temp, ft_lstnew(content, index));
	stack_a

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
 * @brief writes string 's' followed by a new line to 'fd'
 *
 * @param s string to write
 * @param fd file descriptor to write to
 */
void	ft_putendl_fd(char *s, int fd)
{
	if (!s)
		return ;
	ft_putstr_fd(s, fd);
	write(fd, "\n", 1);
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

int main(int argc, char const *argv[])
{
	if (argc < 2)
		return (ft_putendl_fd("Error", 1), -1);
	return (0);
}
