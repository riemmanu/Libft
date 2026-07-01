/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: riemmanu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/22 13:47:53 by riemmanu          #+#    #+#             */
/*   Updated: 2026/05/24 17:44:28 by riemmanu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	copy_forward(unsigned char *ds, const unsigned char *sr, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		ds[i] = sr[i];
		i++;
	}
}

static void	copy_backward(unsigned char *ds, const unsigned char *sr, size_t n)
{
	while (n > 0)
	{
		ds[n - 1] = sr[n - 1];
		n--;
	}
}

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*ds;
	const unsigned char	*sr;

	if (!dest || !src)
		return (NULL);
	ds = (unsigned char *)dest;
	sr = (const unsigned char *)src;
	if (ds < sr)
		copy_forward(ds, sr, n);
	else
		copy_backward(ds, sr, n);
	return (dest);
}
