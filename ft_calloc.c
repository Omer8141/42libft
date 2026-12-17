#include "libft.h"
#include<stdio.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
    void	*ptr;

    ptr=malloc(nmemb*size);
    if(!ptr)
        return NULL;

    ft_memset(ptr, 0, nmemb*size);
    return ptr;

}

#include "libft.h"
#include <stdio.h>
#include <stdlib.h>

/*int	main(void)
{
	int		*arr;
	void	*zero_ptr;
	int		i;

	arr = (int *)ft_calloc(5, sizeof(int));
	if (!arr)
		return (1);
	i = 0;
	while (i < 5)
	{
		printf("arr[%d] = %d\n", i, arr[i]);
		i++;
	}
	free(arr);
	zero_ptr = ft_calloc(0, sizeof(int));
	if (zero_ptr != NULL)
		printf("0 testi basarili, adres: %p\n", zero_ptr);
	free(zero_ptr);
	return (0);
}*/