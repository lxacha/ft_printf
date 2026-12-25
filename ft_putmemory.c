/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putmemory.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <leolefebv@student.42.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 12:16:30 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/25 10:29:48 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ft_printf.h"

void	print_adress(void *tmp)
{
	unsigned long long addr_cp;
	unsigned char	*char_addr;
	int	i;

	i = 7;
	addr_cp = ((unsigned long long)tmp );
	char_addr = (unsigned char *) &addr_cp;
	while (i >= 0)
	{
		write(1,&char_addr[i],1);
		i--;
	}
		
}

void	ft_putmemory(void *addr /*, unsigned int size, int *char_pr*/)
{
	void *tmp;
	int	i;
	int	new_line;
		
	new_line = 0;
	tmp = addr;
	print_adress(tmp);	
}

/*output should look like

three columns 1: hexa adress first character in line followed by ':'
		2: content in hexa with a space every two characters
		3: the content in printable characters
		
	(non print char replaced with a dot '.', each line is sixteen char,
		if size is 0 nothing should be displayed)

*/
