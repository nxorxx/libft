/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dchernyk <dchernyk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 14:39:44 by dchernyk          #+#    #+#             */
/*   Updated: 2026/04/26 12:35:57 by dchernyk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	char	*d;
	char	*s;
	size_t	src_len;

	d = dst;
	s = (char *)src;
	src_len = 0;
	while (s[src_len])
		src_len++;
	if (size == 0)
		return (src_len);
	s = (char *)src;
	i = 0;
	while (i < size - 1 && s[i])
	{
		d[i] = s[i];
		i++;
	}
	d[i] = '\0';
	return (src_len);
}
