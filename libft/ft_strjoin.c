/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 14:41:17 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/27 17:36:46 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len;
	char	*join;
	char	*final;

	if (s1 == NULL || s2 == NULL)
		return (NULL);
	len = ft_strlen(s1) + ft_strlen(s2) + 1;
	join = (char *)ft_calloc(len, sizeof(char));
	if (!join)
		return (NULL);
	final = join;
	while (*s1)
	{
		*join = *s1;
		s1++;
		join++;
	}
	while (*s2)
	{
		*join = *s2;
		s2++;
		join++;
	}
	return (final);
}

// int main(void)
// {
// 	char s1[] = "Mattia";
// 	char *s2 = NULL;
// 	printf("Unione: %s", ft_strjoin(s1, s2));
// }