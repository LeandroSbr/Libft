/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 13:19:41 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/27 14:47:42 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new ->next = *lst;
	*lst = new;
}
/*
int main(void)
{
    t_list *list = NULL;
    t_list *n1 = ft_lstnew("A");
    t_list *n2 = ft_lstnew("B");
    t_list *n3 = ft_lstnew("C");

    // Lista iniziale: NULL
    printf("Lista iniziale: %p\n", list);

    // Aggiungo A
    ft_lstadd_front(&list, n1);
    printf("Dopo A: %s\n", (char *)list->content);

    // Aggiungo B davanti ad A -> lista: B -> A
    ft_lstadd_front(&list, n2);
    printf("Dopo B: %s -> %s\n", 
        (char *)list->content,
        (char *)list->next->content);

    // Aggiungo C -> lista: C -> B -> A
    ft_lstadd_front(&list, n3);
    printf("Dopo C: %s -> %s -> %s\n",
        (char *)list->content,
        (char *)list->next->content,
        (char *)list->next->next->content);

    return 0;
}*/