#include "libft.h"
#include <stdlib.h>

void    ft_lstdelone(t_list *lst,void (*del)(void *))
{
    if (!lst || !del)
		return ;
    del(lst->content);
    free(lst);    
}
#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	t_list	*node;

	node = ft_lstnew(ft_strdup("merhaba"));
	printf("once: %s\n", (char *)node->content);
	ft_lstdelone(node, free);
	printf("bitti\n");
	return (0);
}