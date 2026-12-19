#include "libft.h"
#include <stdlib.h>

t_list  *ft_lstmap(t_list *lst,void *(*f)(void *),void (*del)(void *))
{
    t_list	*new_list;
	t_list	*new_node;
	void	*content;

    if (!lst || !f || !del)
		return (NULL);
    
    new_list = NULL;
    while(lst)
    {
        content=f(lst->content);
        new_node=ft_lstnew(content);

        if(!new_node)
        {
            del(content);
            ft_lstclear(&new_list,del);
            return NULL; 
        }
        ft_lstadd_back(&new_list,new_node);
        lst=lst->next;
    }
    return new_list;
}

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

void	*kopya_buyut(void *content)
{
	char	*s;

	s = ft_strdup((char *)content);
	if (s && s[0] >= 'a' && s[0] <= 'z')
		s[0] -= 32;
	return (s);
}

int	main(void)
{
	t_list	*n1;
	t_list	*n2;
	t_list	*n3;
	t_list	*yeni;

	n1 = ft_lstnew(ft_strdup("bir"));
	n2 = ft_lstnew(ft_strdup("iki"));
	n3 = ft_lstnew(ft_strdup("uc"));
	n1->next = n2;
	n2->next = n3;
	yeni = ft_lstmap(n1, kopya_buyut, free);
	printf("orijinal: %s, %s, %s\n", (char *)n1->content,
		(char *)n1->next->content, (char *)n1->next->next->content);
	if (yeni)
		printf("yeni: %s, %s, %s\n", (char *)yeni->content,
			(char *)yeni->next->content, (char *)yeni->next->next->content);
	ft_lstclear(&n1, free);
	ft_lstclear(&yeni, free);
	return (0);
}