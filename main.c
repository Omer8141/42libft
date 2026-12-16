#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

static void	*make_x(void *content)
{
	char	*str;

	str = ft_strdup((char *)content);
	if (str)
		str[0] = 'X';
	return (str);
}

int	main(void)
{
	t_list	*lst;
	t_list	*mapped;

	lst = ft_lstnew(ft_strdup("merhaba"));
	ft_lstadd_back(&lst, ft_lstnew(ft_strdup("42")));
	mapped = ft_lstmap(lst, make_x, free);
	printf("Eski: %s -> %s\n", (char *)lst->content, (char *)lst->next->content);
	printf("Yeni: %s -> %s\n", (char *)mapped->content, (char *)mapped->next->content);
	ft_lstclear(&lst, free);
	ft_lstclear(&mapped, free);
	return (0);
}