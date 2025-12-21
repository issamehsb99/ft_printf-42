/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ihasbi <ihasbi@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 10:13:04 by ihasbi            #+#    #+#             */
/*   Updated: 2025/12/19 20:27:46 by ihasbi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *s, ...);
int	ft_putnbr(long nb);
int	hexu(unsigned long nb);
int	hex(unsigned long nb);
int	ft_putstr(char *str);
int	ft_putunbr(unsigned int nb);
int	ft_putchar(char c);
int	ft_putptr(unsigned long i);

#endif