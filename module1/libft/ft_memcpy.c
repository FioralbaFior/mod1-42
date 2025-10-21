/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ffrasher <ffrasher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 16:41:19 by ffrasher          #+#    #+#             */
/*   Updated: 2025/10/16 19:56:54 by ffrasher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*p;
	unsigned char	*q;
	size_t			i;

	p = (unsigned char *)src;
	q = (unsigned char *)dest;
    i=0;
    
	while (i < n)
	{
		q[i] = p[i];
		i++;
	}
	return (dest);
}

