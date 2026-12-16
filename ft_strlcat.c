#include "libft.h"
#include <stdio.h>

size_t  ft_strlcat(char *dest,const char *src,size_t destsize)
{
    size_t destlen;
    size_t srclen;
    size_t i;
    
    destlen=ft_strlen(dest);
    srclen=ft_strlen(src);
    i=0;

    if (!dest && destsize == 0)
		return (srclen);

    if (destsize <= destlen)
	    return (destsize + srclen);

    while(src[i]!='\0' && destlen+i+1<destsize)
    {
        dest[destlen+i]=src[i];
        i++;
    }
    dest[destlen+i]='\0';
    return (destlen+srclen);
}   

/*int	main(void)
{
	char	dst[0] = "";
	size_t	res;
	res = ft_strlcat(dst, "haba!", sizeof(dst));
	printf("dst: %s | donus: %zu\n", dst, res);
	return (0);
}*/