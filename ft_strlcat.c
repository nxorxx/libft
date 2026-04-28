/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dchernyk <dchernyk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 16:03:06 by dchernyk          #+#    #+#             */
/*   Updated: 2026/04/26 12:36:19 by dchernyk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t		dstlen;
	size_t		srclen;

	srclen = ft_strlen(src);
	dstlen = 0;
	if (size == 0)
		return (dstlen + srclen);
	while (dst[dstlen] && dstlen < size)
		dstlen++;
	if (dstlen == size)
		return (size + srclen);
	ft_strlcpy(dst + dstlen, src, size - dstlen);
	return (dstlen + srclen);
}
/*	while (dst[i])
	{
		i++;
		dstlen++;
	}
	j = 0;
	while (src[j] && j < size)
	{
		dst[i + j + 1] = src[j];
		j++;
	}
	return (dstlen + j);*/
// src a d /0
// dst b c /0