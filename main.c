/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:57:40 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/30 14:46:42 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ft_printf.h"

int	main()
{
	char	*a = "hello";
	//char	*b = NULL;

	int	chars = 0;
	int	chars_true = 0;

	chars = ft_printf("%s", a);
	printf("\n");
	chars_true = printf("%s", a);

	printf("\nyours : %d\n true : %d ", chars, chars_true);
	
	return (0);
}
