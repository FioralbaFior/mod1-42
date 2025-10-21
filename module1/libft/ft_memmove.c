/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ffrasher <ffrasher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 17:31:36 by ffrasher          #+#    #+#             */
/*   Updated: 2025/10/16 19:54:46 by ffrasher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*p;
	unsigned char	*q;
	size_t			i;

	p = (unsigned char *)src;
	q = (unsigned char *)dest;
	i = 0;
	if (!p && !q)
	{
		return (NULL);
	}
	if (q > p)
	{
		while (n > 0)
		{
			q = p;
		}
	}
	else
	{
		while (i < n)
		{
			q[i] = p[i];
			i++;
		}
	}
	return (dest);
}

// #include <stdio.h>
// #include <string.h>

// int	main(void)
// {
// 	int	src[] = {1, 2, 3, 4, 5};
// 	int	dest[5];

// 	// Copy 5 integers (each 4 bytes)
// 	memcpy(dest, src, 5 * sizeof(int));
// 	printf("Copied array: ");
// 	for (int i = 0; i < 5; i++)
// 	{
// 		printf("%d ", dest[i]);
// 	}
// 	return (0);
// }
