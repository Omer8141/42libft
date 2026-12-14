#include "libft.h"
#include <stdio.h>
#include <stddef.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
    char    *ptr;
    size_t  i;

    i=0;
    ptr=(char *)s;

    while(i<n)
    {
        if(ptr[i]==(char)c)
            return (void *)(ptr+i);

        i++;    
    }
    return NULL;
}

/*int main(void)
{
    char    s[10]="abcdabc";
    printf("%s\n", (char *)ft_memchr(s,'e',10));
}*/