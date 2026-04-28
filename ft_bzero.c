/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dchernyk <dchernyk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 14:18:04 by dchernyk          #+#    #+#             */
/*   Updated: 2026/04/17 12:21:57 by dchernyk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *p, size_t len)
{
	size_t		i;
	char		*currentp;

	currentp = p;
	i = 0;
	while (i < len)
	{
		currentp[i] = '\0';
		i++;
	}
}
