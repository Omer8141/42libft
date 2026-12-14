#include "libft.h"
#include<stdio.h>

void    *ft_memset(void *array,int value,size_t len){
    size_t i;
    char *ptr;

    i=0;
    ptr=(char *)array;

    while(i<len){
        ptr[i]=value;
        i++;
    }
    return ptr;
}

/*int main(){

    char dizi[6]; 
    ft_memset(dizi,'4',5);
    printf(dizi);
}*/