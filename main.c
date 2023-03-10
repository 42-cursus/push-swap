/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/22 13:13:31 by croy              #+#    #+#             */
/*   Updated: 2023/03/10 17:10:28 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/**
 * @brief checks for the args to be ints and not being duplicates
 *
 * @param split_args string of numbers with an optional prefix (+ OR -)
 * @return int 1 if it fails the check or 0 if everything is good
 */
int	check_args_error(char **split_args)
{
	int		i;
	int		j;
	long	int_arg;

	i = 0;
	while (split_args[i])
	{
		if (!is_valid_number(split_args[i]))
			return (1);
		int_arg = ft_atoi_long(split_args[i]);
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
char	**get_args(char **argv)
{
	unsigned int	i;
	char			*args;
	char			**split_args;

	i = 1;
	args = ft_calloc(1, sizeof(char));
	if (!args)
		exit(1);
	while (argv[i])
	{
		args = str_join_sep(args, argv[i]);
		if (!args)
			exit (0);
		i++;
	}
	split_args = ft_split(args, ' ');
	if (!split_args || check_args_error(split_args))
	{
		ft_putendl_fd("Error", 2);
		free_tab(split_args);
		free (args);
		exit(1);
	}
	return (free(args), split_args);
}

int	fill_stack(t_stack **stack_a, char **split_args)
{
	int	i;
	int	argc;
	int	index;

	argc = 0;
	while (split_args[argc])
	{
		i = 0;
		index = 0;
		while (split_args[i])
		{
			if (ft_atoi(split_args[argc]) > ft_atoi(split_args[i]))
				index++;
			i++;
		}
		stack_add_back(stack_a, stack_new(index));
		argc++;
	}
	return (free_tab(split_args), argc);
}

int	stack_sorted(t_stack *stack)
{
	t_stack	*tmp;

	while (stack->next != NULL)
	{
		tmp = stack->next;
		if (stack->index > tmp->index)
			return (0);
		stack = stack->next;
	}
	return (1);
}

int	main(int argc, char *argv[])
{
	int		nb_count;
	char	**split_args;
	t_stack	*stack_a;
	t_stack	*stack_b;

	stack_a = NULL;
	stack_b = NULL;
	if (argc < 2)
		exit (0);
	else if (argc == 2 && !argv[1][0])
		return (ft_putendl_fd("Error", 2), 1);
	split_args = get_args(argv);
	nb_count = fill_stack(&stack_a, split_args);
	if (!nb_count)
		return (ft_putendl_fd("Error", 2), 1);
	if (!stack_sorted(stack_a))
	{
		if (nb_count <= 5)
			few_sort(&stack_a, &stack_b, nb_count);
		else
			radix_sort(&stack_a, &stack_b, nb_count);
	}
	return (free_stack(&stack_a), free(stack_b), 0);
}
