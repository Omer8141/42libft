#include "libft.h"
#include <stdlib.h>
#include <stdio.h>

void	ft_lstadd_front(t_list **lst, t_list *new)
{
    if (!lst || !new)
		return ;
    new->next=*lst;
    *lst=new;    
}

int main()
{
  t_list *node;
  t_list *new_node;

  
}