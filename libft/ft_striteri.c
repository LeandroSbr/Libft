/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 12:28:47 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/27 17:12:19 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

/*void	to_upper(unsigned int index, char *s)
{
	index = 0;
	if (*s >= 'a' && *s <= 'z')
		*s -= 32;
}*/

/*
int main(void)
{
	char s[]="leandro";
	ft_striteri(s, to_upper);
	printf("%s", s);
}*/
