/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/22 13:13:31 by croy              #+#    #+#             */
/*   Updated: 2023/01/11 10:47:53 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

//# include <stddef.h>
#include "push_swap.h"
# include <unistd.h>

// printf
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

void	free_tab(char **split_args)
{
	int	i;

	i = 0;
	while (split_args[i])
		free(split_args[i++]);
	free(split_args);
}

void	free_stack(t_stack **stack)
{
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
	unsigned int i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
			i++;
		else
			return(printf("invalid"), 0);
	}
	printf("valid nb");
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
int	get_args(char **argv)
{
	unsigned int i;
	char *args;
	char **split_args;

	i = 0;
	args = malloc(sizeof(char));
	if (!args)
		exit(1);
	while (argv[i++])
		args = ft_strjoin(args, argv[i]);

	split_args = ft_split(args, ' ');
	if (!split_args || check_args_error(split_args))
	{
		ft_putendl_fd("Error", 2);
		free_tab(split_args);
		free (args);
		exit(1);
	}
	return (free(args), 0);
}

int	fill_stack(t_stack stack_a, split_args)
{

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
	else if (argv[1] == NULL)
		return (ft_putendl_fd("Error", 2), 1);
	split_args = get_args(argv);
	nb_count = fill_stack(&stack_a, split_args);
	ifstack is sorted(&stack_a) == -1
	{
		if int <= 5
		bubblesort(&stack_a, &stack_b)
	else
		radixsort()
	}
	return (0);
}


/*int main(int argc, char const *argv[])
{
	char* str = "+64-";
	//printf("%d", is_valid_digit(str));
	is_valid_number(str);
	return 0;
}*/
