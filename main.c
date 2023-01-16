/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/22 13:13:31 by croy              #+#    #+#             */
/*   Updated: 2023/01/16 12:29:28 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/**
 * @brief allocates and return a new string being s1 + s2
 *
 * @param s1 first string
 * @param s2 second string to add to s1
 * @return char* concatenated string of s1+s2 NULL if allocation fails
 */
char	*str_join_sep(char *s1, char *s2)
{
    size_t	i;
    size_t	j;
    char	*dst;

    i = 0;
    j = 0;
    if (!s1 || !s2)
        return (NULL);
	dst = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 2));
    if (!dst)
        return (NULL);
    while (s1[i])
    {
        dst[i] = ((char *)s1)[i];
        i++;
    }
    dst[i++] = ' ';
    while (s2[j])
    {
        dst[i] = ((char *)s2)[j];
        i++;
        j++;
    }
    dst[i] = '\0';
    return (free(s1), dst);
}

/**
 * @brief converts a char to an int
 *
 * @param str string to convert
 * @return int converted
 */
long int	ft_atoi_long(const char *str)
{
	long	result;
	int		sign;
	size_t	i;

	i = 0;
	result = 0;
	sign = 1;
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (ft_isdigit(str[i]))
	{
		if (result != ((result * 10 + ((str[i] - 48) * sign)) / 10))
			return ((sign + 1) / 2 / -1);
		result = ((result * 10) + ((str[i] - 48) * sign));
		i++;
	}
	return (result);
}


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
	if ((str[i] == '-' || str[i] == '+') && ft_isdigit(str[i + 1]))
		i++;
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
			i++;
		else
			return(0);
	}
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
char **get_args(char **argv)
{
	unsigned int i;
	char *args;
	char **split_args;

	i = 1;
	args = malloc(sizeof(char));
	if (!args)
		exit(1);
	while (argv[i])
	{
		args = str_join_sep(args, argv[i]);
		i++;
	}
	split_args = ft_split(args, ' ');
	int j = 0;
	while (split_args[j])
	{
		j++;
	}

	if (!split_args || check_args_error(split_args))
	{
		ft_putendl_fd("Error", 2);
		free_tab(split_args);
		free (args);
		exit(1);
	}
	return (free(args), split_args);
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
		exit (0);
	else if (argc == 2 && !argv[1][0])
		return (ft_putendl_fd("Error", 2), 1);
	split_args = get_args(argv);
	nb_count = fill_stack(&stack_a, split_args);
	if (!stack_sorted(stack_a))
	{
		if (nb_count <= 5)
			few_sort(&stack_a, &stack_b, nb_count);
		else
			radix_sort(&stack_a, &stack_b, nb_count);
	}
	return (free_stack(&stack_a), free(stack_b), 0);
}
