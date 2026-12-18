#include <stdio.h>
#include "libft.h"

void    *ft_memmove(void *dest,const void *src,size_t n)
{
    unsigned char *ptr1;
    const unsigned char *ptr2;

    ptr1=(unsigned char *)dest;
    ptr2=(const unsigned char *)src;

    if (dest == NULL && src == NULL)
		return dest;
    
    if (dest > src)
    {
		  while (n--)
		    ptr1[n] = ptr2[n];
    }
    else
    {
        ft_memcpy(ptr1,ptr2,n);
    }
    return (dest);
}

int	main(void)
{
	char	str[] = "abcdef";

	ft_memmove(str, str+2, 4);
	printf("Sonuc: %s\n", str);
	return (0);
}