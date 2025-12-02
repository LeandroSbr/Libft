/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 13:34:59 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/28 12:51:27 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*tmp;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	tmp = *lst;
	while (tmp ->next != NULL)
		tmp = tmp->next;
	tmp ->next = new;
}

// int main (void)
// {
//     t_list *list = NULL;  // lista vuota

//     ft_lstadd_back(&list, ft_lstnew("Primo"));
//     ft_lstadd_back(&list, ft_lstnew("Secondo"));
//     ft_lstadd_back(&list, ft_lstnew("Terzo"));

//     // Stampo la lista
//     t_list *temp = list;
//     while (temp)
//     {
//         printf("%s\n", (char *)temp->content);
//         temp = temp->next;
//     }

//     return 0;
// }
