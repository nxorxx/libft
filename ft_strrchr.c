/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dchernyk <dchernyk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 16:38:59 by dchernyk          #+#    #+#             */
/*   Updated: 2026/04/26 12:55:54 by dchernyk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned int	i;
	unsigned int	arr_len;

	arr_len = ft_strlen(s);
	if ((char)c == '\0')
		return ((char *)&s[arr_len]);
	i = 0;
	while (i < arr_len)
	{
		if ((char)s[arr_len - i - 1] == (char)c)
			return ((char *)&s[arr_len - i - 1]);
		i++;
	}
	return (NULL);
}
