#include "libft.h"
#include<stdio.h>

void    *ft_memset(void *array,int value,size_t len){
    size_t i;
    unsigned char *ptr;

    i=0;
    ptr=(unsigned char *)array;

    while(i<len){
        ptr[i]=(unsigned char )value;
        i++;
    }
    return ptr;
}

/*int main(){

    char dizi[6]; 
    ft_memset(dizi,'4',5);
    printf(dizi);
}*/