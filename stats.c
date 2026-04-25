/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stats.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:28:57 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/19 09:54:33 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_stat(t_result *result)
{
	result->sa = 0;
	result->sb = 0;
	result->ss = 0;
	result->pa = 0;
	result->pb = 0;
	result->ra = 0;
	result->rb = 0;
	result->rr = 0;
	result->rra = 0;
	result->rrb = 0;
	result->rrr = 0;
}

int	total_operations(t_result *s)
{
	return (s->sa + s->sb + s->ss + s->pa + s->pb + s->ra + s->rb + s->rr
		+ s->rra + s->rrb + s->rrr);
}

const char	*mode_name(t_mode mode)
{
	if (mode == SIMPLE)
		return ("Simple");
	if (mode == MEDIUM)
		return ("Medium");
	if (mode == COMPLEX)
		return ("Complex");
	return ("Adaptive");
}

const char	*mode_complexity(t_mode mode)
{
	if (mode == SIMPLE)
		return ("O(n²)");
	if (mode == MEDIUM)
		return ("O(n√n)");
	if (mode == COMPLEX)
		return ("O(n log n)");
	return ("O(n log n)");
}
