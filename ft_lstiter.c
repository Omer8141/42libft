#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
    if (!lst || !f)
		return ;
        
    while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}    
}

#include "libft.h"
#include <stdio.h>

void	ilk_harf_buyut(void *content)
{
	char	*s;

	s = (char *)content;
	if (s && s[0] >= 'a' && s[0] <= 'z')
		s[0] -= 32;
}

int	main(void)
{
	t_list	*n1;
	t_list	*n2;
	t_list	*n3;

	n1 = ft_lstnew(ft_strdup("bir"));
	n2 = ft_lstnew(ft_strdup("iki"));
	n3 = ft_lstnew(ft_strdup("uc"));
	n1->next = n2;
	n2->next = n3;
	ft_lstiter(n1, ilk_harf_buyut);
	printf("1: %s\n", (char *)n1->content);
	printf("2: %s\n", (char *)n2->content);
	printf("3: %s\n", (char *)n3->content);
	return (0);
}