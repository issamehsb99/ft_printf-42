/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hex.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihasbi <ihasbi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 10:09:39 by ihasbi            #+#    #+#             */
/*   Updated: 2025/12/19 20:35:06 by ihasbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	hex(unsigned long nb)
{
	int	c;

	c = 0;
	if (nb >= 16)
	{
		c += hex(nb / 16);
	}
	write(1, &"0123456789abcdef"[nb % 16], 1);
	c++;
	return (c);
}

int	hexu(unsigned long nb)
{
	int	c;

	c = 0;
	if (nb >= 16)
	{
		c += hexu(nb / 16);
	}
	write(1, &"0123456789ABCDEF"[nb % 16], 1);
	c++;
	return (c);
}

int	ft_putptr(unsigned long i)
{
	int	s;

	s = 0;
	if (!i)
	{
		s += write(1, "(nil)", 5);
		return (s);
	}
	s += ft_putstr("0x");
	s += hex(i);
	return (s);
}
