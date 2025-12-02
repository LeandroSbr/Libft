/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 15:14:00 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/28 12:02:42 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	isinset(char c, char const *set)
{
	while (*set)
	{
		if (c == *set)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*final;
	size_t	start;
	size_t	end;
	size_t	i;

	if (!s1 || !set)
		return (NULL);
	if (*s1 == '\0')
		return (ft_calloc(1, 1));
	i = 0;
	start = 0;
	end = ft_strlen(s1);
	if (end > 0)
		end--;
	while (s1[start] && isinset(s1[start], set))
		start++;
	while (end > start && isinset(s1[end], set))
		end--;
	final = (char *)ft_calloc((end - start + 2), sizeof(char));
	if (!final)
		return (NULL);
	while (start <= end)
		final[i++] = s1[start++];
	return (final);
}
/*
int main(void)
{
	char s1[]="cane";
	char set[]="";
	printf("trim: %s\n", ft_strtrim(s1, set));
}*/
