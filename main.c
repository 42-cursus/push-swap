/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/22 13:13:31 by croy              #+#    #+#             */
/*   Updated: 2022/12/22 14:38:53 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

//# include <stddef.h>
# include <unistd.h>
// to check for INTMIN and INTMAX
#include <limits.h>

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

/*
need to check for
- int
- within INTMIN and INTMAX
- no duplicates
*/
int	check_prompt(char *argv[])
{
	size_t	i;

	i = 0;
	//while (argv[i])
	//{
	//}
	return (0);
}



int main(int argc, char *argv[])
{
	if (argc <= 1)
		return (ft_putendl_fd(argv[0], 1), -1);
		//return (ft_putendl_fd("Error", 1), -1);
	else

		//if (check_prompt(argv))
			write(1, "lol", 3);
	return (0);
}
