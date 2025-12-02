/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 16:38:51 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/27 17:15:13 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	char			*last;
	unsigned char	i;

	last = NULL;
	i = (unsigned char)c;
	while (*str)
	{
		if ((unsigned char)*str == i)
			last = (char *)str;
		str++;
	}
	if (i == '\0')
		return ((char *)str);
	return (last);
}

// int main (void)
// {
//     char s1[]="Leandrno";
//     char s2='n';
//     printf("Valore: %s", ft_strrchr(s1, s2));
// }
