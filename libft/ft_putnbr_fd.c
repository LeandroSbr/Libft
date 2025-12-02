/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 12:50:55 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/27 16:56:12 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	nb;
	char	c;

	nb = n;
	if (nb < 0)
	{
		write(fd, "-", 1);
		nb = -nb;
	}
	if (nb > 9)
	{
		ft_putnbr_fd(nb / 10, fd);
		nb = nb % 10;
	}
	c = nb + '0';
	write(fd, &c, 1);
}

// int main(void)
// {
// 	int n = 2147483647;
// 	int fd = open("test.txt", O_WRONLY | O_TRUNC | O_CREAT, 0640);
// 	ft_putnbr_fd(n, fd);
// }