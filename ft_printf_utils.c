/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mtorfs <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 11:23:23 by mtorfs            #+#    #+#             */
/*   Updated: 2026/10/29 12:40:31 by mtorfs           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_putstr(char *str)
{
	int	i;

	i = 0;
	if (!str)
		str = "(null)";
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
	return (i);
}

int	ft_putnbr(long nb)
{
	int	count;

	count = 0;
	if (nb < 0)
	{
		count += ft_putchar('-');
		nb = -nb;
	}
	if (nb >= 10)
		count += ft_putnbr(nb / 10);
	count += ft_putchar((nb % 10) + '0');
	return (count);
}

int	ft_putnbr_hexa(unsigned long nb, char format)
{
	int		count;
	char	*base;

	count = 0;
	if (format == 'X')
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (nb >= 16)
		count += ft_putnbr_hexa(nb / 16, format);
	count += ft_putchar(base[nb % 16]);
	return (count);
}

int	ft_putptr(void *ptr)
{
	unsigned long	nb;
	int				count;

	if (!ptr)
		return (ft_putstr("(nil)"));
	nb = (unsigned long)ptr;
	count = ft_putstr("0x");
	count += ft_putnbr_hexa(nb, 'x');
	return (count);
}
/*
int main(void)
{
    ft_putstr("Testing ft_putchar:\n");
    ft_putchar('A');
    ft_putchar('\n');

    ft_putstr("\nTesting ft_putstr:\n");
    ft_putstr("Hello, world!\n");

    ft_putstr("\nTesting ft_putnbr:\n");
    ft_putnbr(42);
    ft_putchar('\n');
    ft_putnbr(-123);
    ft_putchar('\n');
    ft_putnbr(0);
    ft_putchar('\n');

    ft_putstr("\nTesting ft_putnbr_hexa:\n");
    ft_putnbr_hexa(255, 'x');
    ft_putchar('\n');
    ft_putnbr_hexa(255, 'X');
    ft_putchar('\n');
    ft_putnbr_hexa(42, 'x');
    ft_putchar('\n');

	ft_putstr("Hallo wereld!\n");
	ft_putstr("Ik test ft_putstr.\n");
	ft_putstr("42 School\n");

	int		a;
	char	c;
	char	*str;

	a = 42;
	c = 'A';
	str = "Hallo";

	ft_putstr("Pointer van a: ");
	ft_putptr(&a);
	ft_putchar('\n');

	ft_putstr("Pointer van c: ");
	ft_putptr(&c);
	ft_putchar('\n');

	ft_putstr("Pointer van str: ");
	ft_putptr(str);
	ft_putchar('\n');

	ft_putstr("NULL pointer: ");
	ft_putptr(NULL);
	ft_putchar('\n');

    return (0);
}
*/
