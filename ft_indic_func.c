/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_indic_func.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmendy <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2020/08/06 13:02:54 by rmendy            #+#    #+#             */
/*   Updated: 2020/08/25 17:49:27 by rmendy           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	*indic_zero(char *print, char *res, int c)
{
	char	*tmp;
	int		i;
	resultat	*web;

	i = 0;
	if (!(web = (resultat*)malloc(sizeof(*web))))
		return (NULL);
	c = atoi(print);
	if (!(web->result = (char*)malloc(sizeof(char)* c)))
		return (NULL);
	bzero(web->result,c);
	if (i < c)
	{
		while (i < c)
		{
			web->result[i] = '0';
			i++;
		}
		web->result[i + 1] = '\0';
		//printf("\n%s\n i:%d\nc:%d\n bonjour:",web->result,i,c);
	}
	strcpy(tmp,web->result);
	free(web);
	//free(res);
	free(web->result);
	return (tmp);
}

char	*indic_moin(char *print, char *res, int c)
{
	char	*tmp;
	int		i;
	resultat	*web;

	i = 0;
	web = (resultat*)malloc(sizeof(*web));
	c = atoi(print);
	c = c * -1;
	//web->result = NULL;
	web->result = (char*)malloc(sizeof(char)* c);
	bzero(web->result,c);
	if (i < c)
	{
		while (i < c)
		{
			web->result[i] = ' ';
			i++;
		}
		web->result[i] = '\0';
	}
	//free(web);
	//free(web->result);
	//printf("%s\n",web->result);
	return (web->result);
}

char	*indic_plus(char *print, char *res, int c)
{

	return ("");
}

/*int		main()
{
	indic_moin("2frere","2frere",42);
	system("leaks a.out");
	return(0);
}
*/









