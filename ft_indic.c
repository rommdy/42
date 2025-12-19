/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_indic.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmendy <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2020/08/05 18:31:06 by rmendy            #+#    #+#             */
/*   Updated: 2020/08/25 18:21:10 by rmendy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	*ft_init_struct(char *first)
{
	char	*str;
	int		i;
	int		c;
	resultat	*res;

	c = 0;
	i = 0;
	res = (resultat*)malloc(sizeof(*res));
	str = (char*)malloc(sizeof(char)* strlen(first) + 1);
	while (first[i])
	{
		str[i] = first[i];
		i++;
	}
	str[i] = '\0';
	c = atoi(str);
	if (str[0] == '-')
	{
		while(c < 0)
			c = c  / 10;
	}
	free(str);
	i = 0;
	res->result = (char*)malloc(sizeof(char)* c + 1);
	bzero(res->result,c);
	return (res->result);
}

int		ft_searchI(char *tab, char c)
{
	int		i;

	i = 0;
	while (tab[i])
	{
		if (tab[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int		ft_what_i(char *print)
{
	char	tab[9] = {"csdpiuxX\n"};
	int		i;
	int		a;

	i = 0;
	a = 0;
	while (print[a])
	{
		i = 0;
		while (tab[i] != '\n')
		{
			if (tab[i] == print[a])
				return (a);
			i++;
		}
		a++;
	}
	return (a + 1);
}
int		ft_len(int nb)
{
	int len;

	len = 0;
	if (nb < 0)
	{
		nb = nb * -1;
		len++;
	}
	while (nb > 0)
	{
		nb = nb / 10;
		len++;
	}
	return (len - 1);
}

char	*ft_indic(char *first)
{
	char	*(*tabfun[4]) (char*,char*,int) = {indic_plus,indic_moin,indic_zero,indic_zero};
	char	tab[6] = {"+-0.*#"};
	char	*print;
	int		i;
	int		end;
	int		indic;
	char	*res;

	i = 0;
	indic = 0;
	end = ft_what_i(first);
	if ((indic = ft_searchI(tab,first[i]) == -1))
		return (NULL);
	res = ft_init_struct(first);
	indic = ft_searchI(tab,first[i]);
	print = (tabfun[indic])(first + 1, res, end);
	return (print);
}

/*int		main()
{
	ft_indic("010d");
	return 0;
}*/
