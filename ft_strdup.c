/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dchernyk <dchernyk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 09:56:38 by dchernyk          #+#    #+#             */
/*   Updated: 2026/04/28 16:26:02 by dchernyk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_strncpy(char *src, char *dst, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
}

char	*ft_strdup(const char *s)
{
	char	*dst;
	int		src_len;
	char	*src;

	src = (char *)s;
	src_len = ft_strlen(src);
	dst = malloc(src_len + 1);
	if (dst == 0)
		return (0);
	else
		ft_strncpy(src, dst, src_len);
	return (dst);
}

/* int	main(void)
{
	char	*string = "Abcd";

	printf("%s", ft_strdup(string));
} */
