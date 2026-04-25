/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/11 09:34:46 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/25 07:12:16 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_3(t_list **a, t_config *config)
{
	int	x;
	int	y;
	int	z;

	x = get_val(*a);
	y = get_val((*a)->next);
	z = get_val((*a)->next->next);
	if (x > y && y < z && x < z)
		sa(a, config);
	else if (x > y && y > z)
	{
		sa(a, config);
		rra(a, config);
	}
	else if (x > y && y < z && x > z)
		ra(a, config);
	else if (x < y && y > z && x < z)
	{
		sa(a, config);
		ra(a, config);
	}
	else if (x < y && y > z && x > z)
		rra(a, config);
}

static void	push_min_to_b(t_list **a, t_list **b, t_config *config)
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
	pb(a, b, config);
}

void	small_sort(t_list **a, t_list **b, t_config *config)
{
	int	size;

	size = ft_lstsize(*a);
	if (size == 2 && !is_sorted(*a))
		sa(a, config);
	else if (size == 3)
		sort_3(a, config);
	else if (size == 4)
	{
		push_min_to_b(a, b, config);
		sort_3(a, config);
		pa(a, b, config);
	}
	else if (size == 5)
	{
		push_min_to_b(a, b, config);
		push_min_to_b(a, b, config);
		sort_3(a, config);
		pa(a, b, config);
		pa(a, b, config);
	}
}
