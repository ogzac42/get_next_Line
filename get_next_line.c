/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ababkar <ababkar@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 23:45:06 by ababkar           #+#    #+#             */
/*   Updated: 2026/12/03 10:02:03 by ababkar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
char *get_next_line(int fd)
{
    char *buffer = malloc(BUFFER_SIZE + 1);
    if(buffer == NULL)
        return NULL;
    ssize_t bytes_read = read(fd,buffer,BUFFER_SIZE);
    if(bytes_read == -1)
        return NULL;
    buffer[bytes_read] = '\0';
    free(buffer);
    buffer = NULL;
    return line;    
}