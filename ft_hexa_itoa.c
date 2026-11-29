/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexa_itoa.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:29:59 by chenhli           #+#    #+#             */
/*   Updated: 2026/11/29 13:24:52 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	get_len(unsigned long long n)
{
	int (len) = 1;
	while (n >= 16)
	{
		n /= 16;
		++len;
	}
	return (len + 1);
}

char	*ft_hexa_itoa(unsigned long long n, char *digits)
{
	int (len) = get_len(n);
	char *(res) = malloc(len * sizeof(char));
	if (!res)
		return (NULL);
	res[--len] = 0;
	while (len > 0)
	{
		res[--len] = digits[n % 16];
		n /= 16;
	}
	return (res);
}

void	ft_hexa_lowerstr(unsigned long long n, int *res)
{
	char *(digits) = "0123456789abcdef";
	char *(output) = ft_hexa_itoa(n, digits);
	ft_putstr(output, res);
	free(output);
}

void	ft_hexa_upperstr(unsigned long long n, int *res)
{
	char *(digits) = "0123456789ABCDEF";
	char *(output) = ft_hexa_itoa(n, digits);
	ft_putstr(output, res);
	free(output);
}
