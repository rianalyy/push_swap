/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 11:55:48 by tojoandr          #+#    #+#             */
/*   Updated: 2026/04/25 11:25:07 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_list	*new_node(int value)
{
	int	*data;

	data = malloc(sizeof(int));
	if (!data)
		return (NULL);
	*data = value;
	return (ft_lstnew(data));
}

static int	exists(t_list *a, int value)
{
	while (a)
	{
		if (*(int *)a->content == value)
			return (1);
		a = a->next;
	}
	return (0);
}

static void	process_split(t_list **a, char **split)
{
	long	value;
	int		err;
	int		j;

	j = 0;
	while (split[j])
	{
		if (split[j][0] == '-' && split[j][1] && !ft_isdigit(split[j][1]))
		{
			j++;
			continue ;
		}
		err = 0;
		value = ft_atol(split[j], &err);
		if (err || value > 2147483647 || value < -2147483648)
			clean_exit(a, split);
		if (exists(*a, (int)value))
			clean_exit(a, split);
		ft_lstadd_back(a, new_node((int)value));
		j++;
	}
}

static int	is_blank_str(const char *str)
{
	while (*str)
	{
		if (*str != ' ')
			return (0);
		str++;
	}
	return (1);
}

t_list	*parse_args(int argc, char **argv)
{
	t_list	*a;
	char	**split;
	int		i;

	a = NULL;
	i = 1;
	while (i < argc)
	{
		if (argv[i][0] == '\0' || is_blank_str(argv[i]))
			clean_exit(&a, NULL);
		split = ft_split(argv[i], ' ');
		if (!split)
			clean_exit(&a, NULL);
		process_split(&a, split);
		free_split(split);
		i++;
	}
	return (a);
}
