#include "libft.h"
char	*ft_substr(char const *s, unsigned int start, size_t len)
{
    char *sub;
    size_t i;
    size_t s_len;
    
    
    i=0;

    if (!s) 
        return (NULL);

    s_len=ft_strlen(s);

    if((size_t)start >= s_len)
        return ft_strdup("");

    if(len > s_len-start)
        len = s_len-start;    

    sub = (char *)malloc(sizeof(char) * (len + 1));
	
    if (!sub)
		return (NULL);

    while(i<len)
    {
        sub[i]=s[start+i];
        i++;
    }   
    sub[i]='\0';
    return sub; 
}

/*int	main(void)
{
	char	s1[] = "merhaba";
	char	*sonuc;

	sonuc = ft_substr(s1, 10, 2);
	printf("%s\n", sonuc);
	free(sonuc);
	return (0);
}*/