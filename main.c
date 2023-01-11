/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/22 13:13:31 by croy              #+#    #+#             */
/*   Updated: 2023/01/11 16:03:05 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

//# include <stddef.h>
#include "push_swap.h"
# include <unistd.h>

// ft_printf
#include <stdio.h>


/*
need to check for
- int
- within INTMIN and INTMAX
- no duplicates
- strjoin args + split " "
- check for --4 or ++4
- isdigit

check if strlen (split) <= 11 -> error

atoi long long
*/

/**
 * @brief copies a string into another starting from index
 *
 * @param dst destination string
 * @param src source string to copy
 * @param index index of dst to start the copy from
 * @return int index after the copy (effectively the size of dst)
 */
static int	str_cpy(char *dst, char *src, int index)
{
	size_t	i;

	i = 0;
	while (src[i])
	{
		dst[index] = ((char *)src)[i];
		i++;
		index++;
	}
	return (index);
}

/**
 * @brief allocates and return a new string being s1 + s2
 *
 * @param s1 first string
 * @param s2 second string to add to s1
 * @return char* concatenated string of s1+s2 NULL if allocation fails
 */
char	*str_join_sep(char const *s1, char const *s2)
{
	ft_printf("\n ---- JOIN SEP ---- \n");
	size_t	index;
	char	*dst;

	if (!s1 || !s2)
		return (NULL);
	dst = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 2));
	if (!dst)
		return (NULL);
	index = str_cpy(dst, (char *)s1, 0);
	index = str_cpy(dst, " ", index);
	index = str_cpy(dst, (char *)s2, index);
	dst[index] = '\0';
	return (dst);
}


void	free_tab(char **split_args)
{
	ft_printf("\n ---- FREE TAB ---- \n");
	int	i;

	i = 0;
	while (split_args[i])
		free(split_args[i++]);
	free(split_args);
}

void	free_stack(t_stack **stack)
{
	ft_printf("\n ---- FREE STACK ---- \n");
	t_stack *tmp;

	while (*stack)
	{
		tmp = (*stack)->next;
		free(*stack);
		(*stack) = tmp;
	}
	*stack = NULL;
}

/**
 * @brief checks if number contains digits only and only one minus or plus as a prefix
 *
 * @param str word to check with digits (and an optional prefix (+ OR -))
 * @return int 1 if valid number and 0 if not
 */
int	is_valid_number(char *str)
{
	ft_printf("\n ---- IS VALID NUMBER ---- \n");
	unsigned int i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
			i++;
		else
			//return(0);
			return(ft_printf("𐄂 '%s' is invalid\n", str), 0);
	}
	ft_printf("✓ '%s' is a valid number\n", str);
	return (1);
}

/**
 * @brief checks for the args to be ints and not being duplicates
 *
 * @param split_args string of numbers with an optional prefix (+ OR -)
 * @return int 1 if it fails the check or 0 if everything is good
 */
int	check_args_error(char **split_args)
{
	ft_printf("\n ---- CHECK ARGS ERROR ---- \n");
	int		i;
	int		j;
	long	int_arg;

	i = 0;
	while (split_args[i])
	{
		if (!is_valid_number(split_args[i]))
			return (1);
		int_arg = atoi(split_args[i]);
		if (int_arg < INT_MIN || INT_MAX < int_arg
			|| ft_strlen(split_args[i]) > 11)
			return (1);
		j = i + 1;
		while (split_args[j])
		{
			if (ft_atoi(split_args[i]) == ft_atoi(split_args[j++]))
				return (1);
		}
		i++;
	}
	return (0);
}

/**
 * @brief separates all the args received 'args' into a table 'split_args'
 *
 * @param argv table of every args received from the prompt
 * @return int 0 if no error and exits with code 1 if an error occured
 */
char **get_args(char **argv)
{
	ft_printf("\n ---- GET ARGS ---- \n");
	unsigned int i;
	char *args;
	char **split_args;

	i = 1;
	args = malloc(sizeof(char));
	if (!args)
		exit(1);
	//ft_printf("arg malloced success\n");
	while (argv[i])
	{
		ft_printf("argv[%d] = '%s'\n", i, argv[i]);
		args = str_join_sep(args, argv[i]);
		i++;
	}
	ft_printf("args = '%s'\n", args);
	split_args = ft_split(args, ' ');
	int j = 0;
	while (split_args[j])
	{
		ft_printf("split_args[%d] = '%s'\n", j, split_args[j]);
		j++;
	}

	if (!split_args || check_args_error(split_args))
	{
		ft_putendl_fd("\npo split or check args error failed", 2);
		free_tab(split_args);
		free (args);
		exit(1);
	}
	return (free(args), split_args);
}

/**
 * @brief adds a node 'new' at the end of the list 'stack'
 *
 * @param stack address of the pointer of the first link of the list 'stack'
 * @param new address of the pointer to add at the end of the list 'stack'
 */
void	stack_add_back(t_stack **stack, t_stack *new)
{
	ft_printf("\n ---- STACK ADD BACK ---- \n");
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
	if (dst)
	{
		dst->index = index;
		dst->next = NULL;
	}
	return (dst);
}


int	fill_stack(t_stack **stack_a, char **split_args)
{
	ft_printf("\n ---- FILL STACK ---- \n");
	int	i;
	int	argc;
	int	index;

	argc = 0;
	while (split_args[argc])
	{
		i = 0;
		index = 0;
		ft_printf("filling with split_args[%d] = '%s'\n", argc, split_args[argc]);
		while (split_args[i])
		{
			if (ft_atoi(split_args[argc]) > ft_atoi(split_args[i]))
				index++;
			i++;
		}
		stack_add_back(&(*stack_a), stack_new(index));
		argc++;
	}
	return (free_tab(split_args), argc);
}

int	stack_sorted(t_stack *stack)
{
	ft_printf("\n ---- STACK SORTED ---- \n");
	t_stack *tmp;

	while (stack->next != NULL)
	{
		tmp = stack->next;
		if (stack->index > tmp->index)
			return (0);
		stack = stack->next;
	}
	return (1);
}

int main(int argc, char *argv[])
{
	int		nb_count;
	char	**split_args;
	t_stack *stack_a;
	t_stack *stack_b;

	stack_a = NULL;
	stack_b = NULL;
	if (argc < 2)
		return (1);
	else if (argc == 2 && !argv[1][0])
		return (ft_putendl_fd("Error", 2), 1);
	//ft_printf("pre split args\n");
	split_args = get_args(argv);
	nb_count = fill_stack(&stack_a, split_args);
	ft_printf("post FILL stack\n");
	print_stack(stack_a, 'A');
	//swap_stack(&stack_a, "sa");
	//rotate_stack(&stack_a, "ra");
	//reverse_rotate_stack(&stack_a, "rra");
	print_stack(stack_a, 'A');
	if (!stack_sorted(stack_a))
	{
		ft_printf("stack not sorted\n");
	//if int <= 5
	//	bubblesort(&stack_a, &stack_b)
	//else
	//	radixsort()
	}
	ft_printf("\n");
	ft_printf("\thello alice\n");
	ft_printf("\twell alice \n");
	ft_printf("\tit seems we both got autism haven't we\n");
	ft_printf("\tyeah well that's good to know\n");
	return (0);
}

/*int main(int argc, char const *argv[])
{
	char* str = "+64-";
	//ft_printf("%d", is_valid_digit(str));
	is_valid_number(str);
	return 0;
}*/
