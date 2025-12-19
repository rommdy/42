/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_indic_func_1.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmendy <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2020/08/25 17:52:38 by rmendy            #+#    #+#             */
/*   Updated: 2020/08/25 18:57:06 by rmendy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	*indic_star(char *print,va_list *lst)
{
	char	*str;
	int		c;
	int		i;

	i = 0;
	c = va_arg(*lst, int);
	if(!(str = (char*)malloc(sizeof(char)* c)))
		return(NULL);
	while(i < c)
	{
		str[i] = ' ';
		i++;
	}
	str[i] = '\0';
	return(str);
}

void	star_print(va_list *lst, char *print)
{
	char *str;
	int		c;
	int		i;
	int		a;

	a = ft_strlen(print);
	c = va_arg(*lst,int);
	str = ft_itoa(c);
	i = ft_strlen(str);
	while(i >= 0)
	{
		print[a] = str[i];
		i--;
		a--;
	}
	ft_putstr(print);
}
