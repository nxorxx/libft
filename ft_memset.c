/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dchernyk <dchernyk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 22:28:38 by dchernyk          #+#    #+#             */
/*   Updated: 2026/04/19 13:57:23 by dchernyk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *p, int c, size_t n)
{
	size_t		i;
	char		*currentp;

	currentp = p;
	i = 0;
	while (i < n)
	{
		currentp[i] = c;
		i++;
	}
	return (p);
}
