/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minitalk.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wtohami- <wtohami-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 16:53:30 by wtohami-          #+#    #+#             */
/*   Updated: 2025/07/28 14:16:53 by wtohami-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINITALK_H
# define MINITALK_H

# include "ft_printf/ft_printf.h"
# include <errno.h>
# include <fcntl.h>
# include <signal.h>
# include <unistd.h>

void	send_char(pid_t pid, unsigned char c);
void	signal_handler(int sig);
int		ft_send_message(pid_t pid, char *message);
#endif