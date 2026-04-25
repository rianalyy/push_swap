/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:18:37 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/25 11:23:50 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_val(t_list *node)
{
	return (*(int *)node->content);
}

void	set_val(t_list *node, int value)
{
	*(int *)node->content = value;
}

void	clean_exit(t_list **a, char **split)
{
	if (split)
		free_split(split);
	if (a && *a)
		ft_lstclear(a, free);
	write(2, "Error\n", 6);
	exit(1);
}

void	free_split(char **split)
{
	int	i;

	i = 0;
	while (split[i])
		free(split[i++]);
	free(split);
}

long	ft_atol(const char *str, int *err)
{
	long	result;
	int		sign;

	result = 0;
	sign = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	if (!ft_isdigit(*str))
		return (*err = 1, 0);
	while (ft_isdigit(*str))
	{
		result = result * 10 + (*str - '0');
		if (result < 0)
			return (*err = 1, 0);
		str++;
	}
	if (*str != '\0')
		return (*err = 1, 0);
	return (result * sign);
}
