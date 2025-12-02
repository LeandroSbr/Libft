/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 13:02:18 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/27 16:51:54 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*last;

	last = malloc(sizeof(t_list));
	if (!last)
		return (NULL);
	last -> content = content;
	last -> next = (NULL);
	return (last);
}
/*
int main(void)
{
    t_list *node1;
    t_list *node2;
    t_list *node3;

    // Test 1: contenuto normale (stringa)
    node1 = ft_lstnew("ciao");
    if (node1)
        printf("Test1: content='%s', next=%p\n", 
        (char *)node1->content, node1->next);

    // Test 2: contenuto intero
    int value = 42;
    node2 = ft_lstnew(&value);
    if (node2)
        printf("Test2: content=%d, next=%p\n", 
        *(int *)node2->content, node2->next);

    // Test 3: contenuto NULL
    node3 = ft_lstnew(NULL);
    if (node3)
        printf("Test3: content=%p, next=%p\n", node3->content, node3->next);

    // Free
    free(node1);
    free(node2);
    free(node3);

    return (0);
}*/