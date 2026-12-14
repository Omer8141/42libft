#include "libft.h"

char *ft_strjoin(char const *s1, char const *s2)
{
    char    *str;
    size_t s_len;
    size_t i;
    size_t j;

    i=0;
    
    if (!s1 || !s2)
		return (NULL);
    
    s_len=ft_strlen(s1)+ft_strlen(s2);
    str=(char *)malloc(sizeof(char) * (s_len+1 ));

    if (!str)
		return (NULL);

    while(s1[i])
    {
        str[i]=s1[i];
        i++;
    }
    j=0;
    while(s2[j])
    {
        str[i]=s2[j];
        j++;
        i++;
    }
    str[i] = '\0';
    return str;
}

int	main(void)
{
	char	s1[] = "merhaba";
    char	s2[] = "merhaba";
	char	*sonuc;

	sonuc = ft_strjoin(s1,s2);
	printf("%s\n", sonuc);
	free(sonuc);
	return (0);
}