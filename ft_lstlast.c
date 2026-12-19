#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
    if (!lst)
		return (NULL);
    while (lst->next)
    {
        lst=lst->next;
    }
    return lst;
}

#include <stdio.h>

int	main(void)
{
	t_list	*head;
	t_list	*n1;
	t_list	*n2;
	t_list	*n3;
	t_list	*last;

	head = NULL;
	n1 = ft_lstnew("bir");
	n2 = ft_lstnew("iki");
	n3 = ft_lstnew("uc");
	ft_lstadd_front(&head, n1);
	ft_lstadd_front(&head, n2);
	ft_lstadd_front(&head, n3);
	last = ft_lstlast(head);
	if (last)
		printf("son: %s\n", (char *)last->content);
	if (ft_lstlast(NULL) == NULL)
		printf("bos liste: NULL\n");
	return (0);
}