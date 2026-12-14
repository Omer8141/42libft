#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
    unsigned int i;

    i=0;
    if (!s || !f)
		return ;

    while(s[i])
    {
        f(i,&s[i]);
        i++;
    }
}

static void	ft_test_func(unsigned int i, char *c)
{
	if (i % 2 == 0 && *c >= 'a' && *c <= 'z')
		*c = *c - 32;
}

int	main(void)
{
	char	s[] = "merhaba";

	ft_striteri(s, ft_test_func);
	printf("%s\n", s);
	return (0);
}
