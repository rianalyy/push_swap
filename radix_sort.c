/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 10:26:11 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/12 14:18:18 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max(t_list *a)
{
	int	max;

	max = get_val(a);
	while (a)
	{
		if (get_val(a) > max)
			max = get_val(a);
		a = a->next;
	}
	return (max);
}

static int	get_max_bits(t_list *a)
{
	int	max;
	int	bits;

	max = get_max(a);
	bits = 0;
	while ((max >> bits) != 0)
		bits++;
	return (bits);
}

static void	process_bit(t_radix *r)
{
	int	j;

	j = 0;
	while (j < r->size)
	{
		if ((get_val(*r->a) >> r->i) & 1)
			ra(r->a, r->config);
		else
		{
			pb(r->a, r->b, r->config);
			r->pushed++;
		}
		j++;
	}
}

static void	bring_back(t_radix *r)
{
	while (r->pushed--)
		pa(r->a, r->b, r->config);
}

void	radix_sort(t_list **a, t_list **b, t_config *config)
{
	t_radix	r;

	r.a = a;
	r.b = b;
	r.config = config;
	r.size = ft_lstsize(*a);
	r.i = 0;
	while (r.i < get_max_bits(*a))
	{
		r.pushed = 0;
		process_bit(&r);
		bring_back(&r);
		if (is_sorted(*a))
			break ;
		r.i++;
	}
}
