#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	t_list	*head;
	t_list	*n1;
	t_list	*n2;

	head = NULL;
	n1 = ft_lstnew("Istanbul");
	n2 = ft_lstnew("42");
	ft_lstadd_front(&head, n1);
	ft_lstadd_front(&head, n2);
	printf("Boyut: %d\n", ft_lstsize(head));
	printf("1. dugum: %s\n", (char *)head->content);
	printf("2. dugum: %s\n", (char *)head->next->content);
	free(n1);
	free(n2);
	return (0);
}