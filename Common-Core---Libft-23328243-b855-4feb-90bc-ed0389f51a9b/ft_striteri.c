/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acoko <acoko@student.42.fr>                #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-11-02 16:53:12 by acoko             #+#    #+#             */
/*   Updated: 2025-11-02 16:53:12 by acoko            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	if (!s)
		return ;
	while (s[i])
	{
		(*f)(i, (s + i));
		++i;
	}
}

/*void	ft_test(unsigned int i, char *str)
	{
		*str += i;
	}
int	main()
{
	char	str[] = "aBcDeF";
	ft_striteri(str, ft_test);
	ft_putendl_fd(str, 1);
}*/
