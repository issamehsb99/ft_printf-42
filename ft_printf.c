/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihasbi <ihasbi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 13:59:12 by ihasbi            #+#    #+#             */
/*   Updated: 2025/12/21 11:24:22 by ihasbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	format(char s, va_list args)
{
	if (s == 'd' || s == 'i')
		return (ft_putnbr(va_arg(args, int)));
	else if (s == 'c')
		return (ft_putchar(va_arg(args, int)));
	else if (s == 'p')
		return (ft_putptr((unsigned long)va_arg(args, void *)));
	else if (s == 's')
		return (ft_putstr(va_arg(args, char *)));
	else if (s == 'u')
		return (ft_putunbr(va_arg(args, unsigned int)));
	else if (s == 'x')
		return (hex(va_arg(args, unsigned int)));
	else if (s == 'X')
		return (hexu(va_arg(args, unsigned int)));
	else if (s == '%')
		return (ft_putchar('%'));
	return (0);
}

int	ft_printf(const char *s, ...)
{
	va_list	args;
	int		count;
	int		i;

	if (!s)
		return (-1);
	count = 0;
	i = 0;
	va_start(args, s);
	while (s[i])
	{
		if (s[i] == '%' && s[i + 1])
		{
			i++;
			count += format(s[i], args);
		}
		else if (s[i] != '%')
			count += ft_putchar(s[i]);
		i++;
	}
	va_end(args);
	return (count);
}
