/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_islanum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ffrasher <ffrasher@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 18:34:46 by ffrasher          #+#    #+#             */
/*   Updated: 2025/10/20 17:13:57 by ffrasher         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "libft.h"

int	ft_isalnum(unsigned char c)
{
	if (ft_digit(c) == 1 && ft_isalpha(c) == 1)
	{
		return (1);
	}
	else
	{
		return (0);
	}
}
