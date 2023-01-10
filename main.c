/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/22 13:13:31 by croy              #+#    #+#             */
/*   Updated: 2023/01/10 14:42:21 by croy             ###   ########lyon.fr   */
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

int	check_args(char **split_args)
{
	int		i;
	int		j;
	long	int_arg;

	// check if numbers are valid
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

int	get_args(char **argv)
{
	// get all args separated by spaces with str join
	unsigned int i;
	char *args;
	char **split_args;

	i = 0;
	args = malloc(sizeof(char));
	if (!args)
		exit(0);
	while (argv[i++])
		args = ft_strjoin(args, argv[i]);

	// split them numbers by nb
	split_args = ft_split(args, ' ');
	if (!split_args || check_args(split_args))
	{
		ft_putendl_fd("Error", 2);
		// free tab
		free (split_args);
		free (args);
		exit(1);
	}
	return (free(args), 0);
}

// index

int main(int argc, char *argv[])
{
	if (argc <= 1)
		return (ft_putendl_fd(argv[0], 2), -1);
		//return (ft_putendl_fd("Error", 1), -1);
	else
		if (get_args(argv))
			write(1, "lol", 3);
	//return (ft_putendl_fd("Error", 2), -1);
	return (0);
}


/*int main(int argc, char const *argv[])
{
	char* str = "+64-";
	//printf("%d", is_valid_digit(str));
	is_valid_number(str);
	return 0;
}*/
