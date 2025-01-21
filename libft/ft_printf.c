/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbouchra <zbouchra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/17 15:13:32 by zbouchra          #+#    #+#             */
/*   Updated: 2025/01/01 21:57:59 by zbouchra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_putstr(char *s)
{
	int	i;
	int	checker;

	if (s == NULL)
		return (ft_putstr("(null)"));
	i = 0;
	while (s[i])
	{
		checker = i;
		i += ft_putchar(s[i]);
		if (i < checker)
			return (-1);
	}
	return (i);
}

int	ft_putstr_up(char *s)
{
	int	i;
	int	checker;

	i = 0;
	while (s[i])
	{
		checker = i;
		if (s[i] >= 'a' && s[i] <= 'z')
			i += ft_putchar(s[i] - 32);
		else
			i += ft_putchar(s[i]);
		if (i < checker)
			return (-1);
	}
	return (i);
}

int	ft_put_adresse(unsigned long i)
{
	int		count;
	char	*s;

	count = 0;
	s = ft_itoa_base(i, 16);
	if (!s)
		return (-1);
	count += ft_putstr("0x");
	if (count < 0)
		return (free(s), -1);
	count += ft_putstr(s);
	if (count < 2)
		return (free(s), -1);
	free(s);
	return (count);
}

int	ft_printer(va_list ap, char c)
{
	int	count;

	count = 0;
	if (c == 'x')
		count = handle_unsigned_down(va_arg(ap, unsigned int), 16);
	else if (c == 'X')
		count = handle_hex_up(va_arg(ap, unsigned int));
	else if (c == 'u')
		count = handle_unsigned_down(va_arg(ap, unsigned int), 10);
	else if (c == 'i' || c == 'd')
		count = handle_decimal(va_arg(ap, int));
	else if (c == 's')
		count = ft_putstr(va_arg(ap, char *));
	else if (c == 'c')
		count = ft_putchar(va_arg(ap, int));
	else if (c == 'p')
		count = ft_put_adresse(va_arg(ap, unsigned long));
	else if (c == '%')
		count = ft_putchar('%');
	else
		count = ft_putchar(c);
	if (count < 0)
		return (-1);
	return (count);
}

int	ft_printf(const char *str, ...)
{
	va_list	ap;
	int		i;
	int		count;
	int		checker;

	if (!str)
		return (-1);
	i = 0;
	count = 0;
	va_start(ap, str);
	while (str[i])
	{
		checker = count;
		if (str[i] == '%' && str[i + 1])
			count += ft_printer(ap, str[i++ + 1]);
		else if (str[i] != '%')
			count += ft_putchar(str[i]);
		if (count < checker)
			return (va_end(ap), -1);
		i++;
	}
	va_end(ap);
	return (count);
}
