/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tojoandr <tojoandr@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 10:17:44 by lanasain          #+#    #+#             */
/*   Updated: 2026/04/25 08:52:22 by tojoandr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_ops_1(t_result *s)
{
	ft_putstr_fd("[bench] sa: ", 2);
	ft_putnbr_fd(s->sa, 2);
	ft_putstr_fd("  sb: ", 2);
	ft_putnbr_fd(s->sb, 2);
	ft_putstr_fd("  ss: ", 2);
	ft_putnbr_fd(s->ss, 2);
	ft_putstr_fd("  pa: ", 2);
	ft_putnbr_fd(s->pa, 2);
	ft_putstr_fd("  pb: ", 2);
	ft_putnbr_fd(s->pb, 2);
	ft_putstr_fd("\n", 2);
}

static void	print_header(t_config *config, int total)
{
	int	int_part;
	int	dec_part;

	ft_putstr_fd("[bench] disorder:   ", 2);
	int_part = config->disorder * 100;
	dec_part = (config->disorder * 100 - int_part) * 100;
	ft_putnbr_fd(int_part, 2);
	ft_putchar_fd('.', 2);
	ft_putnbr_fd(dec_part, 2);
	if (dec_part < 10)
		ft_putchar_fd('0', 2);
	ft_putstr_fd("%\n", 2);
	ft_putstr_fd("[bench] strategy:   ", 2);
	ft_putstr_fd((char *)mode_name(config->used_mode), 2);
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd((char *)mode_complexity(config->used_mode), 2);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("[bench] total_ops:  ", 2);
	ft_putnbr_fd(total, 2);
	ft_putstr_fd("\n", 2);
}

static void	print_ops_2(t_result *s)
{
	ft_putstr_fd("[bench] ra: ", 2);
	ft_putnbr_fd(s->ra, 2);
	ft_putstr_fd("  rb: ", 2);
	ft_putnbr_fd(s->rb, 2);
	ft_putstr_fd("  rr: ", 2);
	ft_putnbr_fd(s->rr, 2);
	ft_putstr_fd("  rra: ", 2);
	ft_putnbr_fd(s->rra, 2);
	ft_putstr_fd("  rrb: ", 2);
	ft_putnbr_fd(s->rrb, 2);
	ft_putstr_fd("  rrr: ", 2);
	ft_putnbr_fd(s->rrr, 2);
	ft_putstr_fd("\n", 2);
}

void	print_bench(t_config *config)
{
	t_result	*s;
	int			total;

	s = &config->result;
	total = total_operations(s);
	print_header(config, total);
	print_ops_1(s);
	print_ops_2(s);
}
