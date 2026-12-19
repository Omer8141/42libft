#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
    t_list  *last;

    if(!lst || !new)
    {
        return ;
    }
    if(!*lst)
    {
        *lst=new;
        return;
    }
    last=ft_lstlast(*lst);
    last->next=new;
}

#include "libft.h"
#include <stdio.h>

int	main(void)
{
	t_list	*head;
	t_list	*n1;
	t_list	*n2;
	t_list	*n3;

	head = NULL;
	n1 = ft_lstnew("bir");
	n2 = ft_lstnew("iki");
	n3 = ft_lstnew("uc");
	ft_lstadd_back(&head, n1);
	ft_lstadd_back(&head, n2);
	ft_lstadd_back(&head, n3);
	printf("1: %s\n", (char *)head->content);
	printf("2: %s\n", (char *)head->next->content);
	printf("3: %s\n", (char *)head->next->next->content);
	return (0);
}