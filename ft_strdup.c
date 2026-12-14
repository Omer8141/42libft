#include "libft.h"
#include<stdio.h>
#include <stdlib.h>

char	*ft_strdup(const char *s1)
{
    char *dest;
    size_t len;
    size_t i;

    i=0;
    len=ft_strlen(s1);
    dest=(char *)malloc(sizeof(char) * (len+1));
    
    if (dest == NULL)
		return (NULL);
    
    while(i<len)
    {
        dest[i]=s1[i];
        i++;
    }
    dest[i]='\0';
    return (dest);
}

/*int main(void)
{
    char    s1[10]="abcdabc";
    
    printf("%s\n", ft_strdup(s1));
}*/