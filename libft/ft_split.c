/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 11:12:31 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/27 17:10:42 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(const char *s, char c)
{
	size_t	count;
	int		in_word;

	count = 0;
	in_word = 0;
	if (!s)
	{
		return (0);
	}
	while (*s)
	{
		if (*s != c && !in_word)
		{
			in_word = 1;
			count++;
		}
		else if (*s == c)
			in_word = 0;
		s++;
	}
	return (count);
}

static size_t	word_len(const char *s, char c)
{
	size_t	len;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	return (len);
}

char	**ft_split(char const *s, char c)
{
	size_t	words;
	char	**arr;
	size_t	i;
	size_t	len;

	i = -1;
	if (!s)
		return (NULL);
	words = count_words(s, c);
	arr = (char **)ft_calloc((words + 1), sizeof(char *));
	if (!arr)
		return (NULL);
	while (++i < words)
	{
		while (*s && *s == c)
			s++;
		len = word_len((char *)s, c);
		arr[i] = (char *)ft_calloc(len + 1, sizeof(char));
		if (!arr[i])
			return (NULL);
		ft_memcpy(arr[i], (char *)s, len);
		s += len;
	}
	return (arr);
}

// int	main(void)
// {
// 	char	**res;
// 	size_t	i;

// 	res = ft_split("Hello world this is 42", ' ');
// 	i = 0;
// 	printf("Test 1:\n");
// 	while (res[i])
// 	{
// 		printf("[%zu]: %s\n", i, res[i]);
// 	  i++;
// 	}

// 	res = ft_split("a,,b,,,c", ',');
// 	i = 0;
// 	printf("Test 2:\n");
// 	while (res[i])
// 	{
// 		printf("[%zu]: %s\n", i, res[i]);
// 	  i++;
// 	}

// 	res = ft_split("", ',');
// 	i = 0;
// 	printf("Test 3:\n");
// 	while (res[i])
// 	{
// 		printf("[%zu]: %s\n", i, res[i]);
// 	  i++;
// 	}

// 	res = ft_split(",,,,", ',');
// 	i = 0;
// 	printf("Test 4:\n");
// 	while (res[i])
// 	{
// 		printf("[%zu]: %s\n", i, res[i]);
// 	  i++;
// 	}

// 	res = ft_split("", ',');
// 	if (!res)
// 		printf("Test 5: NULL input -> returned NULL\n");

// 	return (0);
// }