/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:20:18 by chenhli           #+#    #+#             */
/*   Updated: 2026/11/28 20:45:30 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format,...)
{
	va_list	args;

	size_t (i) = 0;
	int	(res) = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] != '%')
			ft_putchar(format[i], &res);
		else
		{
			++i;
			switch (format[i])
			{
				case 'c':
					ft_putchar(va_arg(args, int), &res);
					break;
				case 's':
					ft_putstr(va_arg(args, char *), &res);
					break;
				case 'p':
					ft_putpointer(va_arg(args, void *), &res);
					break;
				case 'd':
				case 'i':
					ft_putnbr(va_arg(args, int), &res);
					break;
				case 'u':
					unsigned int (val) = va_arg(args, unsigned int);
					ft_putnbr(val, &res);
					break;
				case 'x':
					ft_hexa_lowerstr(va_arg(args, unsigned int), &res);
					break;
				case 'X':
					ft_hexa_upperstr(va_arg(args, unsigned int), &res);
					break;
				case '%':
					ft_putchar('%', &res);
					break;		
			}
		}
		i++;
	}
	va_end(args);
	return (res);
}

/*int main(void)
{
	ft_printf(" NULL %s NULL \n", NULL);
	printf("%d\n", ft_printf(" NULL %s NULL ", NULL));
	printf(" NULL %s NULL \n", NULL);
	printf("%d\n", printf(" NULL %s NULL ", NULL));	
}*/
