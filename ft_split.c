#include "libft.h"

static char	**free_all(char **words)
{
	size_t	i;

	i = 0;
	while (words[i])
	{
		free(words[i]);
		i++;
	}
	free(words);
	return (NULL);
}

static int      ft_count_words(const char *s,char c)
    {
        size_t i;
        size_t words;

        i=0;
        words=0;
        while(s[i]!='\0')
        {
            if(s[i]!=c)
            {
                words++;

                while(s[i] && s[i]!=c)
                    i++;
            }
            else 
                i++;
        }
        return words;
    }
static char     *word_splitter(const char *s, char c)
{
    char    *word;
    int     i;

    i=0;
    while(s[i] && s[i]!=c)
        i++;
    word=(char *)malloc(sizeof(char) * (i+1));

    if(!word)
        return NULL;
    i=0;
    while(s[i] && s[i]!=c)
    {
        word[i]=s[i];
        i++;
    }
    word[i]='\0';
    return word;
}
char	**ft_split(char const *s, char c)
{
    int		i;
	int		j;
	char	**words;

    i = 0;
	j = 0;
    if(!s)
        return NULL;
    words=(char **)ft_calloc((ft_count_words(s,c)+1), sizeof(char *));
    if (!words)
		return (NULL);
    while(s[i])
    {
        if(s[i]!=c)
        {
            words[j]=word_splitter(&s[i],c);
            while(s[i] && s[i] != c)
                i++;
            j++;    
        }
        else
            i++;
    }    
    return words;  
}
int	main(void)
{
	char	**sonuc;
	int		i;

	sonuc = ft_split("  merhaba 42 istanbul ", ' ');
	i = 0;
	while (sonuc[i] != NULL)
	{
		printf("%s\n", sonuc[i]);
		free(sonuc[i]);
		i++;
	}
	free(sonuc);
	return (0);
}