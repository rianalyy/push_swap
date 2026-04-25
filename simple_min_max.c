/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_min_max.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 13:07:07 by tojoandr          #+#    #+#             */
/*   Updated: 2026/04/25 07:32:34 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_pos(t_list *a)
{
	int	min;
	int	pos;
	int	i;

	min = get_val(a);
	pos = 0;
	i = 0;
	while (a)
	{
		if (get_val(a) < min)
		{
			min = get_val(a);
			pos = i;
		}
		a = a->next;
		i++;
	}
	return (pos);
}

static void	move_min_to_top(t_list **a, t_config *config)
{
	int	pos;
	int	size;

	pos = find_min_pos(*a);
	size = ft_lstsize(*a);
	if (pos <= size / 2)
		while (pos-- > 0)
			ra(a, config);
	else
	{
		pos = size - pos;
		while (pos-- > 0)
			rra(a, config);
	}
}

void	simple_min_max_sort(t_list **a, t_list **b, t_config *config)
{
	int	size;
	int	i;

	size = ft_lstsize(*a);
	i = 0;
	while (i < size)
	{
		move_min_to_top(a, config);
		pb(a, b, config);
		i++;
	}
	while (*b)
		pa(a, b, config);
}
