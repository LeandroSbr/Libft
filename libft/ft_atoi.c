/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 11:43:40 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/27 16:43:03 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>
#include <stdio.h>

int	ft_atoi(const char *nptr)
{
	int		s;
	long	res;

	s = 1;
	res = 0;
	while (*nptr == 32 || (*nptr < 14 && *nptr > 8))
		nptr++;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			s = s * (-1);
		nptr++;
	}
	while (*nptr && ('0' <= *nptr && *nptr <= '9'))
	{
		res = res * 10 + (*nptr - '0');
		nptr++;
	}
	return (res * s);
}
/*
int main (void)
{
	printf("%d\n", atoi("11111111111111"));
	printf("%d\n", ft_atoi("11111111111111"));
	
}*/
