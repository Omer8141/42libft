
#include "libft.h"
#include <stdio.h>
#include <stddef.h>

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
    size_t i;
    size_t j;

    i=0;

    if(needle[0]=='\0')
        return (char *)haystack;

    while(i<len && haystack[i])
    {
        j=0;
        while((i+j)<len && haystack[i+j]==needle[j] && needle[j])
            j++;
        if(needle[j]=='\0')
            return (char *)(haystack+i);
        i++;    
    }    
    return NULL;
}

int main(void)
{
    char    s1[]="hello world";
    char    s2[]="d";
    
    printf("%s\n",ft_strnstr(s1,s2,15));
}