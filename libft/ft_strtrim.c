/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 18:16:03 by lanasain          #+#    #+#             */
/*   Updated: 2026/02/08 17:55:28 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	check(char s1, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == s1)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		start;
	int		end;
	char	*res;
	int		i;

	i = 0;
	start = 0;
	while (s1[i] && check(s1[i], set))
	{
		start++;
		i++;
	}
	end = ft_strlen(s1);
	while (end > start && check(s1[end - 1], set))
		end--;
	res = ft_substr(s1, start, end - start);
	return (res);
}
