#include "libft.h"
#include <stdio.h>

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
    char			*str;
	unsigned int	i;

    i=0;
    if (!s || !f)
		return (NULL);
    str = (char *)malloc(sizeof(char) * (ft_strlen(s) + 1));
    if (!str)
		return (NULL);

    while (s[i])
    {
        str[i]=f(i,s[i]);
        i++;
    }    
    str[i]='\0';
    return str;
}
static char	ft_test_func(unsigned int i, char c)
{
	if (i % 2 == 0 && c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}
int	main(void)
{
	char	*sonuc;

	sonuc = ft_strmapi("merhaba", ft_test_func);
	printf("%s\n", sonuc);
	free(sonuc);
	return (0);
}