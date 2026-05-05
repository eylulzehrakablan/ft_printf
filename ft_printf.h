/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ekablan <ekablan@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 02:29:54 by ekablan           #+#    #+#             */
/*   Updated: 2026/02/23 01:12:26 by ekablan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H 

# include <stdarg.h>
# include <unistd.h>

int		handle_format(va_list args, char c, int *count);
int		ft_printf(const char *str, ...);
void	ft_putstr(char *s, int *count);
void	ft_putnbr(int n, int *count);
void	ft_uputnbr(unsigned int n, int *count);
void	ft_putchar(char c, int *count);
void	ft_puthex(unsigned long n, char *base, int *count);
void	ft_print_address(void *ptr, int *count);

#endif