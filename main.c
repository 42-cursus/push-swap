/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/22 13:13:31 by croy              #+#    #+#             */
/*   Updated: 2023/01/09 17:03:48 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

//# include <stddef.h>
#include "push_swap.h"
# include <unistd.h>

// printf
#include <stdio.h>


/**
 * @brief writes char 'c' to file descriptor 'fd'
 *
 * @param c char to write
 * @param fd file descriptor in which to write
 */
void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

/**
 * @brief writes string 's' to 'fd'
 *
 * @param s string to write
 * @param fd file descriptor to write to
 */
void	ft_putstr_fd(char *s, int fd)
{
	size_t	i;

	if (!s)
		return ;
	i = 0;
	while (s[i])
	{
		ft_putchar_fd(s[i], fd);
		i++;
	}
}

/**
 * @brief gets the length of a string 's'
 *
 * @param s string to get the length of
 * @return size_t length of string
 */
size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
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
 * @brief allocates and return a new string being s1 + s2
 *
 * @param s1 first string
 * @param s2 second string to add to s1
 * @return char* concatenated string of s1+s2 NULL if allocation fails
 */
char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	index;
	char	*dst;

	if (!s1 || !s2)
		return (NULL);
	dst = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!dst)
		return (NULL);
	index = str_cpy(dst, (char *)s1, 0);
	index = str_cpy(dst, (char *)s2, index);
	dst[index] = '\0';
	return (dst);
}

/**
 * @brief converts a char to an int
 *
 * @param str string to convert
 * @return int converted
 */
int	ft_atoi(const char *str)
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
	return ((int) result);
}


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
	split_args = split(args, ' ');
	if (!split_args || check_args(split_args));
	{
		ft_putendl_fd("Error", 2);
		// free tab
		free (split_args);
		free (args);
		exit(1);
	}
	return (free(args), 0);
}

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
