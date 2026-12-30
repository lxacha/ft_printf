/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putmemory.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: leolefeb <leolefebv@student.42.fr>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 12:16:30 by leolefeb          #+#    #+#             */
/*   Updated: 2026/12/30 14:44:47 by leolefeb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ft_printf.h"

void	translate_hex(char c, char *set, char *ret)
{
	ret[0] = set[c >> 4];
	ret[1] = set[c & 15];
}

void	print_adress(void *tmp, int *char_pr)
{
	unsigned long long addr_cp;
	unsigned char	*char_addr;
	int	i;
	char	hex[2];
	

	i = 2;
	while (i >= 0)
	{
		addr_cp = ((unsigned long long)tmp );
		char_addr = (unsigned char *) &addr_cp;
		translate_hex(char_addr[i], LOW_CASE, hex);
		write(1, hex, 2);
		*char_pr += 2;
		i--;
	}
		
}

void	ft_putmemory(void *addr, int *char_pr)
{
	void *tmp;

	tmp = addr;
	if (addr || addr != NULL)
	{
		write(1,"0x",2);
		*char_pr += 2;
		print_adress(tmp, char_pr);	
	}
	else
		ft_putstr(NIL, char_pr);
}

/*output should look like

three columns 1: hexa adress first character in line followed by ':'
		2: content in hexa with a space every two characters
		3: the content in printable characters
		
	(non print char replaced with a dot '.', each line is sixteen char,
		if size is 0 nothing should be displayed)

*/
