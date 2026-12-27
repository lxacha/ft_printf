/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <leolefebv@student.42.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 13:47:06 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/27 14:33:08 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ft_printf.h"

void	ft_putnbr_base(int arg, char *set, int *char_pr)
{
	int	n;

	n = 0;
	n = (arg % 10);
	n += '0';
	if (arg > 9)
	{
		arg = arg / 10;
		ft_putnbr_base(arg, set, char_pr);
	}
	write (1,&n,1);
}
