/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:54:09 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/23 14:11:20 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ft_printf.h"

int	ft_printf(const char pre_phrase*, ...)
{
	va_list	args;
	int	pre_proc;
	int	i;

	pre_proc = 0;
	i = 0;
	if (!pre_phrase)
		return (-1);
	va_start(args, pre_phrase);
	while (pre_phrase[i])

}
