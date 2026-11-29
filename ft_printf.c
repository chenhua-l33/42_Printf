/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:20:18 by chenhli           #+#    #+#             */
/*   Updated: 2026/11/29 13:54:39 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	args;

	size_t (i) = 0;
	int (res) = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] != '%')
			ft_putchar(format[i], &res);
		else
		{
			++i;
			if (format[i] == 'c')
				ft_putchar(va_arg(args, int), &res);
			else if (format[i] == 's')
				ft_putstr(va_arg(args, char *), &res);
			else if (format[i] == 'p')
				ft_putpointer(va_arg(args, void *), &res);
			else if (format[i] == 'd' || format[i] == 'i')
				ft_putnbr(va_arg(args, int), &res);
			else if (format[i] == 'u')
				ft_put_unbr(va_arg(args, unsigned int), &res);
			else if (format[i] == 'x')
				ft_hexa_lowerstr(va_arg(args, unsigned int), &res);
			else if (format[i] == 'X')
				ft_hexa_upperstr(va_arg(args, unsigned int), &res);
			else if (format[i] == '%')
				ft_putchar('%', &res);
		}
		i++;
	}
	va_end(args);
	return (res);
}

/*int main(void)
{
	int (i) = ft_printf(" %d ", -1);
	printf("%d\n", i);
	int (j) = printf(" %d ", -1);
	printf("%d\n", j);	
}*/
