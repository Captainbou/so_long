/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 16:27:41 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/01 21:58:05 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_putchar(char c)
{
	return ((int)write(1, &c, 1));
}

int	handle_unsigned_down(unsigned long n, int base)
{
	int		count;
	char	*s;

	count = 0;
	s = ft_itoa_base(n, base);
	if (!s)
		return (-1);
	count += ft_putstr(s);
	free(s);
	return (count);
}

int	handle_hex_up(unsigned long n)
{
	int		count;
	char	*s;

	count = 0;
	s = ft_itoa_base(n, 16);
	if (!s)
		return (-1);
	count += ft_putstr_up(s);
	free(s);
	return (count);
}

int	handle_decimal(int n)
{
	int		count;
	char	*s;

	count = 0;
	s = ft_itoa(n);
	if (!s)
		return (-1);
	count += ft_putstr(s);
	free(s);
	return (count);
}

char	*ft_itoa_base(unsigned long n, int base)
{
	char			str[20];
	unsigned int	i;
	char			tmp;
	char			*hexa;

	hexa = "0123456789abcdef";
	i = 0;
	if (n == 0)
		return (ft_strdup("0"));
	while (n)
	{
		str[i++] = hexa[(n % base)];
		n = n / base;
	}
	str[i] = '\0';
	n = 0;
	while (n < i)
	{
		i--;
		tmp = str[i];
		str[i] = str[n];
		str[n] = tmp;
		n++;
	}
	return (ft_strdup(str));
}
