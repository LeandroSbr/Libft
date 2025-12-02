/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 13:58:45 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/27 16:27:56 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	while (lst != NULL)
	{
		f(lst -> content);
		lst = lst -> next;
	}
}

// void to_upper(void *content)
// {
//     char *str = (char *)content;
//     for (int i = 0; str[i]; i++)
//     {
//         if (str[i] >= 'a' && str[i] <= 'z')
//             str[i] -= 32;
//     }
// }

// int main(void)
// {
//     t_list *list = ft_lstnew(ft_strdup("ciao"));
//     list->next = ft_lstnew(ft_strdup("mondo"));
//     list->next->next = ft_lstnew(ft_strdup("test"));

//     printf("Lista prima dell'iterazione:\n");
//     t_list *tmp = list;
//     while (tmp)
//     {
//         printf("%s\n", (char *)tmp->content);
//         tmp = tmp->next;
//     }

//     ft_lstiter(list, to_upper);

//     printf("\nLista dopo l'iterazione:\n");
//     tmp = list;
//     while (tmp)
//     {
//         printf("%s\n", (char *)tmp->content);
//         tmp = tmp->next;
//     }

//     // Libero la memoria
//     tmp = list;
//     t_list *next;
//     while (tmp)
//     {
//         next = tmp->next;
//         free(tmp->content);
//         free(tmp);
//         tmp = next;
//     }

//     return 0;
// }