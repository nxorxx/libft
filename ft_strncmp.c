/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dchernyk <dchernyk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 19:50:45 by dchernyk          #+#    #+#             */
/*   Updated: 2026/04/26 16:24:28 by dchernyk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>
#include <stdio.h>

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	unsigned int	i;
	unsigned char	*ucs1;
	unsigned char	*ucs2;

	if (n == 0)
		return (0);
	ucs1 = (unsigned char *) s1;
	ucs2 = (unsigned char *) s2;
	i = 0;
	while (ucs1[i] && ucs2[i] && ucs1[i] == ucs2[i] && i < n)
	{
		i++;
	}
	if (n == i)
		return (0);
	return ((int)ucs1[i] - (int)ucs2[i]);
}

//int	main(void)
//{
//	char			s1[] = "ddddgsgdd";
//	char			s2[] = "ddddgsgds";
//	unsigned int	n;

//	printf("My     :%d\n", ft_strncmp(s1, s2, n));
//	printf("strncmp:%d", strncmp(s1, s2, n));
//}
