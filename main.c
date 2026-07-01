/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: riemmanu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 19:07:21 by riemmanu          #+#    #+#             */
/*   Updated: 2026/07/01 14:48:00 by riemmanu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int	main(void)
{
	printf("=== ft_isalpha ===\n");
	printf("%d\n", ft_isalpha('a'));
	printf("%d\n", ft_isalpha('1'));

	printf("=== ft_isdigit ===\n");
	printf("%d\n", ft_isdigit('1'));
	printf("%d\n", ft_isdigit('a'));

	printf("=== ft_strlen ===\n");
	printf("%zu\n", ft_strlen("Hello"));
	printf("%zu\n", ft_strlen(""));

	printf("=== ft_memset ===\n");
	char	str[12] = "Hello World";
	ft_memset(str, 'B', 5);
	printf("%s\n", str);
	
	printf("=== ft_bzero ===\n");
	char	ptr[12] = "Hello World";
	ft_bzero(ptr, 5);
	printf("%s\n", ptr + 6);

	printf("=== ft_memcpy ===\n");
	{
		char	s[6] = "Hello";
		char	d[6];
		ft_memcpy(d, s, 5);
		printf("%s\n", d);
	}

	printf("=== ft_memmove ===\n");
	{
		char	sr[12] = "Hello World";
		ft_memmove(sr + 4, sr, 8);
		printf("%s\n", sr);
	}

	printf("=== ft_strlcpy ===\n");
	{
		char	src[12] = "Hello Babe";
		char	dst[5];
		ft_strlcpy(dst, src, 5);
		printf("%s\n", dst);
	}

	printf("=== ft_strlcpy ===\n");
	{
		char	dst[6] = "Hello";
		char	src[10] = "Beautiful";
		ft_strlcat(dst, src, 16);
		printf("%s\n", dst);
	}

	printf("=== ft_strchr ===\n");
	{
		char	s[23] = "Started Program at 42";
		int	c = 'r';
		char	*result;
		result = ft_strchr(s, c);
		if (result)
			printf("%s\n", result);
		else
			printf("not found\n");
	}

	printf("=== ft_strrchr ===\n");
	{
		char	s[23] = "Started Program at 42";
		int	c = 'r';
		char	*result;
		result = ft_strrchr(s, c);
		if (result)
			printf("%s\n", result);
		else
			printf("not found\n");
	}

	printf("=== ft_strncmp +++\n");
	{
		char	s1[6] = "Hello";
		char	s2[6] = "Hella";
		int	result;

		result = ft_strncmp(s1, s2, 6);
		printf("%d\n", result);
	}

	printf("=== ft_memchr ===\n");
	{
		char	s[16] = "hello beautiful";
		char	c = 'e';
		char	*result;
		
		result = ft_memchr(s, c, 16);
		printf("%s\n", result);
	}

	printf("=== ft_memcmp ===\n");
	{
		char	s1[6] = "Hello";
		char	s2[6] = "Hella";

		printf("%d\n", ft_memcmp(s1, s2, 5));
		printf("%d\n", ft_memcmp(s1, s2, 4));
	}

	printf("=== ft_strstr ===\n");
	{
		char	haystack[27] = "How are you good friend";
		char	needle[] = "you good";
		char	*result;

		result = ft_strnstr(haystack, needle, 27);
		if (result)
			printf("%s\n", result);
		else
			printf("not found\n");
	}

	printf("=== ft_atoi ===\n");
	{
		char	*nptr = " -42";
		int	result;

		result = ft_atoi(nptr);
		printf("%d\n", result);
	}

	printf("=== ft_calloc ===\n");
	int	*nums = ft_calloc(5, sizeof(int));
	if (nums)
	{
		for(int i; i < 5; i++)
			printf("%d ", nums[i]);
		printf("\n");
		free(nums);
	}

	printf("=== fr_strdup ===\n");
	{
		char	*str = ft_strdup("Hello World");
		printf("%s\n", str);
		free(str);
	}

	printf("=== ft_putchar_fd ===\n");
        {
                ft_putchar_fd('H', 1);
		ft_putchar_fd('i', 1);
		ft_putchar_fd('\n', 1);
        }

	printf("=== ft_putstr_fd ===\n");
        {
                ft_putstr_fd("Hello", 1);
                ft_putchar_fd('\n', 1);
        }

	printf("=== ft_putendl_fd ===\n");
        {
                ft_putendl_fd("Happy", 1);
        }



	return (0);	
}
