/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/16 13:31:57 by croy              #+#    #+#             */
/*   Updated: 2023/01/16 13:44:49 by croy             ###   ########lyon.fr   */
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

/**
 * @brief checks if number contains digits only
 * and only one minus or plus as a prefix
 *
 * @param str word to check with digits (and an optional prefix (+ OR -))
 * @return int 1 if valid number and 0 if not
 */
int	is_valid_number(char *str)
{
	unsigned int	i;

	i = 0;
	if ((str[i] == '-' || str[i] == '+') && ft_isdigit(str[i + 1]))
		i++;
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
			i++;
		else
			return (0);
	}
	return (1);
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
	t_stack	*tmp;

	while (*stack)
	{
		tmp = (*stack)->next;
		free(*stack);
		(*stack) = tmp;
	}
	*stack = NULL;
}
