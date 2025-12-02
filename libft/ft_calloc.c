/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 11:55:38 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/27 16:43:53 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t			i;
	unsigned char	*p;

	i = 0;
	if (nmemb == 0 || size == 0)
		return (malloc(0));
	if (nmemb > SIZE_MAX / size)
		return (NULL);
	p = (unsigned char *)malloc(nmemb * size);
	if (!p)
		return (NULL);
	while (i < nmemb * size)
	{
		p[i] = 0;
		i++;
	}
	return (p);
}
/*
int	main(void)
{
	size_t n =  0;
	int* allocated_with_calloc = calloc(n, sizeof(int));
	int *allocated_malloc = malloc (0);
	int* allocated_with_my_calloc = ft_calloc(n, sizeof(int));
	if (!allocated_with_calloc)
	{
		printf("Memoria liberata.");
		free(allocated_with_calloc);
	}
	if (!allocated_with_my_calloc)
	{
		printf("Memoria liberata.");
		free(allocated_with_my_calloc);
	}
	//printf("Values of allocated_with_calloc: ");
	free(0);
	printf("Valore malloc: %p\n", allocated_malloc);
	printf("%p\n", allocated_with_calloc);
    for (size_t i = 0; i < 9; ++i) {
        printf("%d ", allocated_with_calloc[i]);
    }
    putchar('\n');
    printf("Values of allocated_with_my_calloc: ");
    for (size_t j = 0; j < 9; ++j) {
        printf("%d ", allocated_with_my_calloc[j]);
    }
}*/
