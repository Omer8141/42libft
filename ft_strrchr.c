#include "libft.h"
#include <stdio.h>

char    *ft_strrchr(const char *s,int c)
{
    int i;

    i=ft_strlen(s);

    while(i>=0)
    {
        if(s[i]==(char)c)
            return (char *)(s+i);
        i--;
    }
    return 0;
}

int main(void)
{
    char    s[10]="abcdabc";
    printf("%s\n", ft_strrchr(s, 'a'));
}