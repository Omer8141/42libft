#include "libft.h"
#include <stdlib.h>

void    ft_lstclear(t_list **lst,void (*del)(void *))
{
    t_list  *tmp;

    if (!lst || !del)
		return ;
    while(*lst)
    {
        tmp=(*lst)->next;
        ft_lstdelone(*lst,del);
        *lst=tmp;
    }    
}

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	t_list	*head;
	t_list	*n1;
	t_list	*n2;
	t_list	*n3;

	n1 = ft_lstnew(ft_strdup("bir"));
	n2 = ft_lstnew(ft_strdup("iki"));
	n3 = ft_lstnew(ft_strdup("uc"));
	n1->next = n2;
	n2->next = n3;
	head = n1;
	ft_lstclear(&head, free);
	if (head == NULL)
		printf("temizlendi (NULL)\n");
	else
		printf("hata: NULL olmadi\n");
	return (0);
}