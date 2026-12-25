/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_puthex.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: saeawwad <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/30 09:52:24 by saeawwad         #+#    #+#              */
/*   Updated: 2026/12/01 21:57:02 by saeawwad        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long hex, char format)
{
	int		count;
	char	*hex_digits;

	count = 0;
	if (format == 'x')
		hex_digits = "0123456789abcdef";
	else
		hex_digits = "0123456789ABCDEF";
	if (hex >= 16)
		count += ft_puthex((hex / 16), format);
	count += ft_putchar(hex_digits[hex % 16]);
	return (count);
}
/*
#include "ft_printf.h"
#include <stdio.h>

int	main(void)
{
unsigned int	num;

num = 42;
printf("Expected lowercase: ");
printf("%x\n", num);
printf("Your lowercase:     ");
ft_puthex(num, 'x');
printf("\n\nExpected uppercase: ");
printf("%X\n", num);
printf("Your uppercase:     ");
ft_puthex(num, 'X');
printf("\n\nTesting zero:\n");
ft_puthex(0, 'x');
printf("\n\nTesting 255:\n");
ft_puthex(255, 'x');
printf("\n\nTesting UINT_MAX:\n");
ft_puthex(4294967295u, 'x');
printf("\n");
return (0);
}
*/
