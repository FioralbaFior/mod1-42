/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ffrasher <ffrasher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 17:57:27 by ffrasher          #+#    #+#             */
/*   Updated: 2025/10/21 17:34:36 by ffrasher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	ft_strchr(const char *s, int c)
{
	unsigned int i;
	char cc;

	cc = c + '0';
	i = 0;

	while (s[i])
	{
		if (s[i] == cc)
		{
			return ((char *)&s[i]);
		}
		i++;
	}

	if (s[i] == cc)
	{
		return ((char *)&s[i]);
	}
	return (NULL);
}
