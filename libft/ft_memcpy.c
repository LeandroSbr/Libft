/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:13:44 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/27 11:14:38 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*p;
	unsigned char	*r;

	if (dest == NULL || src == NULL)
		return (dest);
	p = (unsigned char *)dest;
	r = (unsigned char *)src;
	while (n > 0)
	{
		*p = *r;
		p++;
		r++;
		n--;
	}
	return (dest);
}
