#include "libft.h"
#include<stdio.h>

void    ft_bzero(void *b,size_t i)
{
    ft_memset(b,'\0',i);
}

/*int main(){

    char dizi[10]; 
    ft_bzero(dizi,10);
 
    ft_memset(dizi,'4',5);
    
    printf("%s\n", dizi);
}*/