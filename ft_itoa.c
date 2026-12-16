#include "libft.h"

static int	ft_numlen(long n)
{   
    int len;

    len=0;
    if(n<=0)
        len++;
    while(n!=0)
    {
        n=n/10;
        len++;

    }
    return (len);
}   

char    *ft_itoa(int n)
{
    long nb;
    char *str;
    int len;

    nb=n;
    len=ft_numlen(nb);
    str=(char *)malloc(sizeof(char) * (len+1));

    if (!str)
		return (NULL);
    str[len] = '\0';
    if(nb==0)
        str[0]='0';
    if(nb<0)
    {
        str[0]='-';
        nb=-nb;
    }          
    while (nb>0)
    {
        len--;
        str[len] = (nb % 10) + '0';
        nb=nb/10;
    }
    return (str);
}