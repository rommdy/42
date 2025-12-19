/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fonction_1.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmendy <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2020/08/08 12:00:19 by rmendy            #+#    #+#             */
/*   Updated: 2020/08/25 17:43:13 by rmendy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_strlen(char *str)
{
	size_t		i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*convert_base(int nb,int i)
{
	char	*str;
	long		c;
	int		a;

	a = 0;
	if(!(str = (char*)malloc(sizeof(char)* ft_len(nb))))
		return(NULL);
	while (nb > 0)
	{
		c = nb % 16;//6 = 114/16
		nb = nb / 16;
		if (c < 10)
			str[a] = (c + 48);
		else
			str[a] = (c + i);
		a++;
	}
	return (str);
}

char	*ft_strrev(char *str)
{
	char	tmp;
	int		i;
	int		a;

	a = 0;
	i = 0;
	while (str[a])
		a++;//a = 3
	a--;
	while (i < a)//i = 0 a = 3
	{
		tmp = str[i];// 1 tmp;
		str[i] = str[a];// 3 v 1
		str[a] = tmp;//1 v 3
		a--;
		i++;
	}
	return (str);
}
void	print_u(va_list *lst, char *str)
{
	unsigned int	i;

	i = va_arg(*lst,unsigned int);
	ft_putnbr(i);
}

void	print_p(va_list *lst, char *str)
{
	long	i;

	i = va_arg(*lst,long);
	ft_putaddr_fd(i,1);
}

