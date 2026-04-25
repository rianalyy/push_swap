/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 12:20:15 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/12 14:58:31 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	value_chunck(int size)
{
	int	chunk;

	if (size <= 100)
		chunk = size / 5;
	else
		chunk = size / 11;
	return (chunk);
}

static void	push_chunks(t_chunk *c)
{
	int	i;
	int	chunk;
	int	ind;

	i = 0;
	chunk = value_chunck(c->size);
	while (*(c->a))
	{
		ind = get_index(c->arr, c->size, *(int *)(*(c->a))->content);
		if (ind <= i)
		{
			pb(c->a, c->b, c->config);
			rb(c->b, c->config);
			i++;
		}
		else if (ind <= i + chunk)
		{
			pb(c->a, c->b, c->config);
			i++;
		}
		else
			ra(c->a, c->config);
	}
}

void	push_back(t_chunk *c)
{
	int	max;

	while (*(c->b))
	{
		max = find_max_index(*(c->b), c->arr, c->size);
		move_max_to_top(c, max);
		pa(c->a, c->b, c->config);
	}
}

void	chunk_sort(t_list **a, t_list **b, t_config *config)
{
	t_chunk	c;

	c.size = ft_lstsize(*a);
	c.arr = copy_array(*a, c.size);
	sort_array(c.arr, c.size);
	c.a = a;
	c.b = b;
	c.config = config;
	push_chunks(&c);
	push_back(&c);
	free(c.arr);
}
