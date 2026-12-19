/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okaratep <okaratep@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 16:34:56 by okaratep          #+#    #+#             */
/*   Updated: 2026/12/19 16:34:58 by okaratep         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *p1, const char *p2, size_t n)
{
	size_t	i;

	i = 0;
	while (p1[i] == p2[i] && p1[i] && p2[i] && i < n)
		i++;
	if (i == n)
		return (0);
	else
		return ((unsigned char)p1[i] - (unsigned char)p2[i]);
}
