/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 12:41:22 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/28 13:01:07 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *str, int c, size_t n)
{
	unsigned char	*p;

	if (str == NULL)
		return (NULL);
	p = (unsigned char *)str;
	while (n > 0)
	{
		*p = c;
		p++;
		n--;
	}
	return (str);
}
