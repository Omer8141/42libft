#include "libft.h"
#include <stdio.h>

int	ft_lstsize(t_list *lst)
{
    int count;

    count=0;
    while(lst)
    {
        count++;
        lst=lst->next;
    }
    return count;
}



int	main(void)
{
	t_list	*n1;
	t_list	*n2;
	t_list	*n3;
    t_list	*head = NULL;

	n1 = ft_lstnew("bir");
	n2 = ft_lstnew("iki");
	n3 = ft_lstnew("uc");
    ft_lstadd_front(&head,n1);
	ft_lstadd_front(&head,n2);
	ft_lstadd_front(&head,n3);
	printf("boyut: %d\n", ft_lstsize(n3));
	printf("bos liste: %d\n", ft_lstsize(NULL));
	return (0);
}