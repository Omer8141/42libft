#include "libft.h"
#include <stdlib.h>
#include <stdio.h>

t_list	*ft_lstnew(void *content)
{
    t_list	*new_node;

    new_node=(t_list *)malloc(sizeof(t_list));
    if (!new_node)
		return (NULL);

    new_node->content = content;
    new_node->next = NULL;
    return new_node;
}
/*int	main(void)
{
	t_list	*node;

	node = ft_lstnew("Merhaba 42");
	printf("Icerik: %s\n", (char *)node->content);
	printf("Sonraki: %p\n", (void *)node->next);
	free(node);
	return (0);
}*/