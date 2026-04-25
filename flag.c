/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flag.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/11 10:06:19 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/25 07:28:32 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	error_exit(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

static	int	ft_strcmp(const char *s1, const char *s2)
{
	size_t			i;
	unsigned char	*str1;
	unsigned char	*str2;

	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	i = 0;
	while (str1[i] || str2[i])
	{
		if (str1[i] != str2[i])
			return (str1[i] - str2[i]);
		i++;
	}
	return (0);
}

static int	is_flag(const char *arg)
{
	return (!ft_strcmp(arg, "--simple") || !ft_strcmp(arg, "--medium")
		|| !ft_strcmp(arg, "--complex") || !ft_strcmp(arg, "--adaptive")
		|| !ft_strcmp(arg, "--bench"));
}

static void	handle_flag(const char *arg, t_config *config)
{
	if (!ft_strcmp(arg, "--simple"))
		config->mode = SIMPLE;
	else if (!ft_strcmp(arg, "--medium"))
		config->mode = MEDIUM;
	else if (!ft_strcmp(arg, "--complex"))
		config->mode = COMPLEX;
	else if (!ft_strcmp(arg, "--adaptive"))
		config->mode = ADAPTIVE;
	else if (!ft_strcmp(arg, "--bench"))
		config->bench = 1;
	else
	{
		write(2, "Error\n", 6);
		exit(1);
	}
}

void	parse_flags(int argc, char **argv, t_config *config)
{
	int	i;

	config->mode = ADAPTIVE;
	config->bench = 0;
	i = 1;
	while (i < argc)
	{
		if (argv[i][0] == '-' && !ft_isdigit(argv[i][1]))
		{
			if (!is_flag(argv[i]))
			{
				write(2, "Error\n", 6);
				exit(1);
			}
			handle_flag(argv[i], config);
		}
		i++;
	}
}
