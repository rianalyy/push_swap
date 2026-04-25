/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lanasain <lanasain@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 09:25:01 by lanasain          #+#    #+#             */
/*   Updated: 2026/02/08 17:47:33 by lanasain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	char	*bi;
	char	*li;

	bi = (char *)big;
	li = (char *)little;
	i = 0;
	if (*li == '\0')
		return (&bi[i]);
	while (bi[i] && i < len)
	{
		j = 0;
		while (li[j] && i + j < len && bi[i + j] == li[j])
		{
			if (li[j + 1] == '\0')
				return (&bi[i]);
			j++;
		}
		if (li[j] == '\0')
			break ;
		i++;
	}
	return (NULL);
}
