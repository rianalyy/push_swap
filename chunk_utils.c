/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 11:50:37 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/25 07:39:32 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_max_index(t_list *b, int *arr, int size)
{
	int	max;
	int	ind;

	max = -1;
	while (b)
	{
		ind = get_index(arr, size, get_val(b));
		if (ind > max)
			max = ind;
		b = b->next;
	}
	return (max);
}

int	find_pos(t_list *b, int target, int *arr, int size)
{
	int	i;

	i = 0;
	while (b)
	{
		if (get_index(arr, size, get_val(b)) == target)
			return (i);
		b = b->next;
		i++;
	}
	return (-1);
}

void	move_max_to_top(t_chunk *c, int max)
{
	int	pos;
	int	stack_size;

	pos = find_pos(*(c->b), max, c->arr, c->size);
	stack_size = ft_lstsize(*(c->b));
	if (pos <= stack_size / 2)
		while (pos-- > 0)
			rb(c->b, c->config);
	else
	{
		pos = stack_size - pos;
		while (pos-- > 0)
			rrb(c->b, c->config);
	}
}
