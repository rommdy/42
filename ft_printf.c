/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmendy <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2020/08/05 18:25:59 by rmendy            #+#    #+#             */
/*   Updated: 2020/08/25 19:07:54 by rmendy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int		ft_printf(char *first,... )
{
	void		(*tabfunc[8]) (va_list*,char*) = {print_c, print_s, print_d, print_p, print_d, print_u, print_x, print_X};
	char		tab[8] = {"csdpiuxX"};
	int			i;
	va_list		lst;
	int			tabindex;
	char		*print;
	int			b;

	i = 0;
	va_start(lst,first);
	while (first[i])
	{
		if (first[i] == '%')
		{
			if (first[i + 1] != '*'){
			print = ft_indic(first + i + 1);
			i = i + ft_what_i(first + i);
			tabindex = ft_searchI(tab,first[i]);
			}
			if (first[i + 1] == '*'){
				b = 1;
				print = indic_star(first + i,&lst);
				i = i + ft_what_i(first + i);
				star_print(&lst, print);
			}
			if  (print == NULL)
				(*tabfunc[tabindex]) (&lst,print);
			if (print != NULL && b != 1){
				ft_print_all(&lst, print, tabindex);
			}
			i++;
		}
		if (first[i] != '%')
			write(1, &first[i], 1);
		i++;
	}
	va_end(lst);
	return(0);
}

int		main()
{
	ft_printf("bonjour:%*d\n",5,42);
	printf("bonjour:%*d\n",5,42);
	//ft_printf("bonjour:%-0d\n",8);
	//printf("%-.10d\n%-10.d\n",10,10);
//	system("leaks a.out");
	return(0);
}
