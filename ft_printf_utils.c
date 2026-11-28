/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:53:27 by chenhli           #+#    #+#             */
/*   Updated: 2026/11/28 20:45:05 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;
	
	if (!s)
		return (0);
	i = 0;
	while (s[i])
		i++;
	return (i);
}

void	ft_putchar(char c, int *res)
{
	write(1, &c, 1);
	*res += 1;
}

void	ft_putstr(const char *s, int *res)
{
	if (!s)
	{
		write(1, "(null)", 6);
		*res += 6;
	}
	int (len) = ft_strlen(s);
	write(1, s, len);
	*res += len;
}

void	ft_putpointer(void *p, int *res)
{
	if (!p)
	{
		ft_putstr("(nil)", res);
	}
	else
	{
		ft_putstr("0x", res);
		ft_hexa_lowerstr((uintptr_t)p, res);
	}
}

void	ft_putnbr(int n, int *res)
{
	char *(nbr) = ft_itoa(n);
	ft_putstr(nbr, res);
	free(nbr);
}
