/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:54:09 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/30 18:50:18 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	check_preproc_arg(char format_spec, va_list arg, int *char_pr)
{
	if (format_spec == 'c')
		ft_putchar(va_arg(arg, int), char_pr);
	else if (format_spec == 's')
		ft_putstr(va_arg(arg, char *), char_pr);
	else if (format_spec == 'p')
		ft_putmemory(va_arg(arg, void *), char_pr);
	else if (format_spec == 'd' || format_spec == 'i')
		ft_putnbr(va_arg(arg, int), char_pr);
	else if (format_spec == 'u')
		ft_putnbr_unsigned(va_arg(arg, unsigned int), char_pr);
	else if (format_spec == 'x')
		zero(va_arg(arg, unsigned int), LOW_CASE, char_pr);
	else if (format_spec == 'X')
		zero(va_arg(arg, unsigned int), UPP_CASE, char_pr);
	else if (format_spec == '%')
		ft_putchar('%', char_pr);
}

void	read_args(const char *pre_phrase, int *i, va_list args, int *char_pr)
{
	if (pre_phrase[*i] == '%')
	{
		if (pre_phrase[*i + 1] != '\0')
			check_preproc_arg(pre_phrase[*i + 1], args, char_pr);
		*i += 1;
	}
	else
	{
		write(1, &pre_phrase[*i], 1);
		*char_pr += 1;
	}
}
/*
i = arguments_index
char_pr = chars_index
 */

int	ft_printf(const char *pre_phrase, ...)
{
	int		char_pr;
	int		i;
	va_list	args;

	char_pr = 0;
	i = 0;
	if (!pre_phrase)
		return (-1);
	va_start(args, pre_phrase);
	while (pre_phrase[i] != '\0')
	{
		read_args(pre_phrase, &i, args, &char_pr);
		i++;
	}
	va_end(args);
	return (char_pr);
}
