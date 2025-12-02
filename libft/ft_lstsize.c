/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lesbrocc <leandro.sbrocchi@hotmail.it>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 13:28:42 by lesbrocc          #+#    #+#             */
/*   Updated: 2025/11/27 16:29:19 by lesbrocc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	i;

	i = 0;
	while (lst != NULL)
	{
		i++;
		lst = lst ->next;
	}
	return (i);
}

// int main(void)
// {
// 	t_list *a = ft_lstnew("Uno");
// 	t_list *b = ft_lstnew("Due");
// 	t_list *c = ft_lstnew("Tre");

// 	// collego la lista
// 	a->next = b;
// 	b->next = c;

// 	printf("La lista contiene %d nodi\n", ft_lstsize(a));

// 	// libera la memoria
// 	free(a);
// 	free(b);
// 	free(c);

// 	return 0;
// }