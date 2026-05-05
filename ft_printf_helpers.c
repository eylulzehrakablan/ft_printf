/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_helpers.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekablan <ekablan@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 04:16:05 by ekablan           #+#    #+#             */
/*   Updated: 2026/02/22 06:31:58 by ekablan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_print_address(void *ptr, int *count)
{
	if (!ptr)
	{
		write(1, "(nil)", 5);
		(*count) += 5;
		return ;
	}
	write(1, "0x", 2);
	(*count) += 2;
	ft_puthex((unsigned long)ptr, "0123456789abcdef", count);
}

void	ft_uputnbr(unsigned int n, int *count)
{
	if (n < 10)
		ft_putchar(n + '0', count);
	else
	{
		ft_uputnbr(n / 10, count);
		ft_uputnbr(n % 10, count);
	}
}

void	ft_puthex(unsigned long n, char *base, int *count)
{
	char	buf[16];
	int		i;

	if (n == 0)
	{
		write(1, "0", 1);
		(*count)++;
		return ;
	}
	i = 0;
	while (n)
	{
		buf[i++] = base[n % 16];
		n /= 16;
	}
	while (i--)
	{
		write(1, &buf[i], 1);
		(*count)++;
	}
}
