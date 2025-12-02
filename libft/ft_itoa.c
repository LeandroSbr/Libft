/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 11:44:45 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/12/01 13:18:28 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ispos(int n)
{
	if (n < 0)
		return (0);
	return (1);
}

static int	count_digits(long n)
{
	int	len;

	len = 1;
	while (n > 9)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

static char	*ft_print_case(int n)
{
	char	*final;

	if (n == 0)
	{
		final = ft_calloc(2, sizeof(char));
		if (!final)
			return (NULL);
		final[0] = '0';
	}
	else
	{
		final = ft_calloc(12, sizeof(char));
		if (!final)
			return (NULL);
		ft_memcpy(final, "-2147483648", 12);
	}
	return (final);
}

static void	fill_string(char *final, long num, int index)
{
	while (num > 0)
	{
		final[index] = (num % 10) + '0';
		num /= 10;
		index--;
	}
}

char	*ft_itoa(int n)
{
	int		len;
	char	*final;
	int		pos;
	long	num;

	if (n == 0 || n == -2147483648)
	{
		final = ft_print_case(n);
		return (final);
	}
	num = (long) n;
	pos = ispos(n);
	if (pos == 0)
		num = -num;
	len = count_digits(num);
	if (pos == 0)
		len++;
	final = (char *)ft_calloc((len + 1), sizeof(char));
	if (!final)
		return (NULL);
	fill_string(final, num, len - 1);
	if (pos == 0)
		final[0] = '-';
	return (final);
}
/*
int main(void)
{
    int n = -2147483648;
    printf( "%s", ft_itoa(n));
}*/
