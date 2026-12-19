/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okaratep <okaratep@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 16:22:37 by okaratep          #+#    #+#             */
/*   Updated: 2026/12/19 16:22:40 by okaratep         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*ptr1;
	const unsigned char	*ptr2;

	ptr1 = (unsigned char *)dest;
	ptr2 = (const unsigned char *)src;
	if (dest == NULL && src == NULL)
		return (dest);
	if (dest > src)
	{
		while (n--)
			ptr1[n] = ptr2[n];
	}
	else
	{
		ft_memcpy(ptr1, ptr2, n);
	}
	return (dest);
}
