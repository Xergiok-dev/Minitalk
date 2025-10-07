/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wtohami- <wtohami-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 16:46:30 by wtohami-          #+#    #+#             */
/*   Updated: 2025/08/27 13:47:49 by wtohami-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void	send_char(pid_t pid, unsigned char c)
{
	int	i;

	i = 7;
	while (i >= 0)
	{
		if ((c >> i) & 1)
			kill(pid, SIGUSR1);
		else
			kill(pid, SIGUSR2);
		usleep(300);
		i--;
	}
}
// 42 -> 0010 1010
// 0000 0001
// 0 1 = 0
// 1 0 = 0
// 1 1 = 1
int	ft_send_message(pid_t pid, char *message)
{
	int	j;

	if (pid <= 0)
		return (ft_printf("Error: pid must be over 0\n"), 0);
	if (kill(pid, 0) == -1)
	{
		if (errno == ESRCH)
			ft_printf("Error : the process %d does not exist.\n", pid);
		else if (errno == EPERM)
			ft_printf("Error : the process %d exists but no permission.\n", pid);
		else
			ft_printf("Unknown error\n");
		return (1);
	}
	j = 0;
	while (message[j])
		send_char(pid, message[j++]);
	send_char(pid, '\0');
	send_char(pid, '\n');
	return (0);
}

int	main(int argc, char **argv)
{
	int	i;
	int	pid;

	i = 0;
	if (argc != 3)
	{
		ft_printf("Usage: ./client <PID> <message>\n");
		return (1);
	}
	while (argv[1][i])
	{
		if (argv[1][i] < '0' || argv[1][i] > '9')
		{
			ft_printf("Error : invalid PID format\n");
			return (1);
		}
		i++;
	}
	pid = ft_atoi(argv[1]);
	return (ft_send_message(pid, argv[2]));
	return (0);
}
