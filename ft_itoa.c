/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:29:59 by chenhli           #+#    #+#             */
/*   Updated: 2026/11/29 13:32:33 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	get_len(int n)
{
	int (len) = 1;
	long (nb) = n;
	if (nb < 0)
	{
		len++;
		nb = -nb;
	}
	while (nb >= 10)
	{
		nb /= 10;
		len++;
	}
	return (len + 1);
}

static int	get_ulen(unsigned int n)
{
	int (len) = 1;
	while (n >= 10)
	{
		n /= 10;
		len++;
	}
	return (len + 1);
}

char	*ft_itoa(int n)
{
	int (start) = 0;
	int (len) = get_len(n);
	long (nb) = n;
	char *(res) = malloc(len * sizeof(char));
	if (!res)
		return (NULL);
	res[--len] = 0;
	if (nb < 0)
	{
		res[start++] = '-';
		nb = -nb;
	}
	while (len > start)
	{
		res[--len] = nb % 10 + '0';
		nb /= 10;
	}
	return (res);
}

char	*ft_uitoa(unsigned int n)
{
	int (len) = get_ulen(n);
	char *(res) = malloc(len * sizeof(char));
	if (!res)
		return (NULL);
	res[--len] = 0;
	while (len > 0)
	{
		res[--len] = n % 10 + '0';
		n /= 10;
	}
	return (res);
}

void	ft_put_unbr(unsigned int n, int *res)
{
	char *(nbr) = ft_uitoa(n);
	ft_putstr(nbr, res);
	free(nbr);
}
