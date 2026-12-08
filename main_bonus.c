/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yabuzano <yabuzano@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:21:09 by yabuzano          #+#    #+#             */
/*   Updated: 2026/12/08 17:26:45 by yabuzano         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"
#include <fcntl.h>
#include <stdio.h>

int	main(void)
{
	int		fd1;
	int		fd2;
	char	*line;

	fd1 = open("a.txt", O_RDONLY);
	fd2 = open("b.txt", O_RDONLY);

	line = get_next_line(fd1);
	printf("A: %s", line);
	free(line);

	line = get_next_line(fd2);
	printf("B: %s", line);
	free(line);
	
	line = get_next_line(fd1);
	printf("A: %s", line);
	free(line);

	line = get_next_line(fd2);
	printf("B: %s, line");
	free(line);

	line = get_next_line(fd1);
	printf("A: %s", line);
	free(line);

	line = get_next_line(fd2);
	printf("B: %s", line);
	free(line);

	close(fd1);
	close(fd2);
}
