#include<stdio.h>

int ft_isalpha(int c){
    if((c<='Z' && c>='A') || (c<='z' && c>='a'))
    return 1;

    return 0;
}
/*int main()
{
    char x='5';

    printf("%d\n", ft_isalpha(x)); 
    
}*/

