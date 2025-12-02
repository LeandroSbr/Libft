/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 15:48:41 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/27 17:13:05 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	dl;
	size_t	sl;

	dl = ft_strlen(dest);
	sl = ft_strlen(src);
	i = 0;
	if (dl >= size)
		return (sl + size);
	while (src[i] && dl + i < size - 1)
	{
		dest[dl + i] = src[i];
		i++;
	}
	dest[dl + i] = '\0';
	return (dl + sl);
}
/*
int main(void)
{
	char dest[] = "ciao";
	char dest1[] = "ciao";
	printf("%d\n", ft_strlcat(dest, "mondo", 0));
	printf("%d\n", strlcat(dest1, "mondo", 0));
	return (0);
}*/
