#include <stdio.h>
void    *ft_memcpy(void *dest,void *src,int n)
{
    int i;
    char *ptr1;
    char *ptr2;

    if (dest == NULL && src == NULL)
		return (0);

    i=0;
    ptr1=(char *)dest;
    ptr2=(char *)src;
    while(i<n)
    {
        ptr1[i]=ptr2[i];
        i++;
    }
    return dest;
}

/*int main() {
    int src[] = {10, 20, 30, 40, 50};
    int dest[6]={15,25,35,45,55,65};

  
    ft_memcpy(dest, src, sizeof(src));

    for (int i = 0; i < 5; i++) {
        printf("%d ", dest[i]); 
    }
    return 0;
}*/