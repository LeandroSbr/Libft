/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 11:01:41 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/27 17:14:56 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	char	*sbig;
	char	*slittle;
	size_t	i;
	size_t	j;

	i = 0;
	sbig = (char *)big;
	slittle = (char *)little;
	if (slittle == NULL || *slittle == '\0')
		return (sbig);
	while (sbig[i] && i < len)
	{
		j = 0;
		while (sbig[i + j] == slittle[j] && (i + j) < len)
		{
			if (sbig[i + j] == '\0' && slittle[j] == '\0')
				return (&sbig[i]);
			j++;
		}
		if (slittle[j] == '\0')
			return (sbig + i);
		i++;
	}
	return (0);
}
