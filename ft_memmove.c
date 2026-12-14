#include <stdio.h>

void    *ft_memmove(void *dest,void *src,size_t n)
{
    size_t i;
    char *ptr1;
    char *ptr2;

    i=0;
    ptr1=(char *)dest;
    ptr2=(char *)src;

    if (dest == NULL && src == NULL)
		return dest;
    
    if (dest > src)
		while (n--)
			dest[n] = src[n];    


}