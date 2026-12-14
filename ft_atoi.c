#include "libft.h"
#include <stdio.h>
#include <stddef.h>

int     ft_atoi(const char *str)
{
    int	sum;
	int	sign;

    sum = 0;
	sign = 1;
    while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
    if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign *= -1;
		str++;
	} 
    while(*str<='9' && *str>='0')
    {
        sum=(sum*10)+(*str - '0');
        str++;
    } 
    return sign*sum ; 
}

int main(void)
{
    char    s1[]="45";
    
    printf("%d\n",ft_atoi(s1));
}