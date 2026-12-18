#include "libft.h"
#include <stdio.h>
#include <stddef.h>

int     ft_memcmp(const void *s1, const void *s2, size_t n)
{
    const unsigned  char *ptr1;
    const unsigned  char *ptr2;
    size_t i;

    i=0;
    ptr1=(const unsigned  char *)s1;
    ptr2=(const unsigned  char *)s2;

    while(i<n)
    {
        if(ptr1[i]!=ptr2[i])
            return (ptr1[i]-ptr2[i]);
        i++;
    }
    return 0;
}

int main(void)
{
    char    s1[10]="abddabc";
    char    s2[10]="abcdabe";
    
    printf("%d\n", ft_memcmp(s1,s2,10));
}