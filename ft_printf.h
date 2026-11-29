/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:27:18 by chenhli           #+#    #+#             */
/*   Updated: 2026/11/29 13:40:22 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

/* ************************************************************************** */
/*INCLUDES*/
# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>
# include <stdint.h>
# include <stdio.h>

/* ************************************************************************** */
/*PRIMITIVE HELPERS*/
size_t	ft_strlen(const char *s);
void	ft_putchar(char c, int *res);
void	ft_putstr(const char *s, int *res);
void	ft_putpointer(void *p, int *res);
void	ft_putnbr(int n, int *res);
void	ft_put_unbr(unsigned int n, int *res);
char	*ft_itoa(int n);
char	*ft_uitoa(unsigned int n);
char	*ft_hexa_itoa(unsigned long long n, char *digits);
void	ft_hexa_lowerstr(unsigned long long n, int *res);
void	ft_hexa_upperstr(unsigned long long n, int *res);

/* ************************************************************************** */
/*MAIN FUNCTION*/
int		ft_printf(const char *format, ...);

#endif
