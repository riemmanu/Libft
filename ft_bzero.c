/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: riemmanu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 17:08:35 by riemmanu          #+#    #+#             */
/*   Updated: 2026/05/26 12:23:54 by riemmanu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *buf, size_t n)
{
	unsigned char	*ptr;
	size_t			i;

	ptr = (unsigned char *)buf;
	i = 0;
	while (i < n)
	{
		ptr[i] = 0;
		i++;
	}
}
