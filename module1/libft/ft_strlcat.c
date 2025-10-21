/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ffrasher <ffrasher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 16:25:04 by ffrasher          #+#    #+#             */
/*   Updated: 2025/10/20 17:24:51 by ffrasher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	src_len;
	size_t	dst_len;
	size_t	diff;
	size_t	i;

	src_len = 0;
	src_len = ft_strlen(src);
	dst_len = 0;
	dst_len = ft_strlen(dst);
	if (dst_len == dstsize)
	{
		return (dst_len + dstsize);
	}
	if (dstsize > (dst_len + src_len))
	{
		i = 0;
		while (src[i] != '\0')
		{
			dst[dst_len + i] = src[i];
			i++;
		}
	}
	else
	{
		diff = dst_len - dstsize;
		dst[-1] = src[diff];
		i = 0;
		while (i <= diff)
		{
			dst[-1] = src[i];
			i++;
		}
	}
	return (dst_len + src_len);
}

#include <stdio.h>

int	main(void)
{
	char		buffer[20] = "Hello";
	const char	*src = " World!";
	size_t		result;

	printf("Before: '%s'\n", buffer);
	result = ft_strlcat(buffer, src, sizeof(buffer));
	printf("After:  '%s'\n", buffer);
	printf("Returned length: %zu\n", result);
	return (0);
}
