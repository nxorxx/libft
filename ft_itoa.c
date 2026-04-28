/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dchernyk <dchernyk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 11:19:56 by dchernyk          #+#    #+#             */
/*   Updated: 2026/04/28 17:11:00 by dchernyk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

static int	ilen(long nb)
{
	if (nb < 0)
	{
		nb = nb * -1;
		return (ilen(nb) + 1);
	}
	else if (nb > 9)
		return (ilen(nb / 10) + 1);
	else if (nb < 10)
		return (1);
	return (0);
}

char	*ft_itoa(int n)
{
	int			len;
	char		*result;
	int long	nb;

	nb = n;
	len = ilen(nb);
	result = malloc((len + 1) * sizeof(char));
	if (!result)
		return (NULL);
	result[len] = '\0';
	if (nb < 0)
	{
		result[0] = '-';
		nb = -nb;
	}
	while (len-- > (n < 0))
	{
		result[len] = nb % 10 + '0';
		nb = nb / 10;
	}
	return (result);
}

//int	main(void)
//{
//	int	test = -2147483648;

//	printf("%s", ft_itoa(test));
//}