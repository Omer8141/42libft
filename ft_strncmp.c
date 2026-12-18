#include "libft.h"
#include <stdio.h>

int     ft_strncmp(const char *p1,const char *p2,size_t n)
{
    size_t i;

    i=0;
    while(p1[i]==p2[i] && p1[i] && p2[i] && i<n)
        i++;
    if(i==n)
        return 0;
    else
        return ((unsigned char)p1[i]-(unsigned char)p2[i]);
}

int main(void)
{
    char    s1[10]="abcdabc";
    char    s2[10]="abcdabe";
    
    printf("%d\n", ft_strncmp(s1,s2,10));
}