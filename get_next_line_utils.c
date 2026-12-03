/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ababkar <ababkar@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 12:06:57 by ababkar           #+#    #+#             */
/*   Updated: 2026/12/03 10:01:30 by ababkar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


size_t	ft_strlen(const char *s)
{
	if (s == NULL)
		return 0;
	size_t	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}
char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	
	char	*ptr;
	i = 0;
	j = 0;
	ptr = malloc((ft_strlen(s1) + ft_strlen(s2) + 1) * sizeof(char));
	if (ptr == NULL)
		return (NULL);
	while (s1 != NULL && (s1[i] != '\0'))
	{
		ptr[i] = s1[i];
		i++;
	}
	while (s2[j] != '\0')
	{
		ptr[i] = s2[j];	
		j++;
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}
int  has_newline(const char *s)
{
	int i = 0;
	while (s[i] != '\0')
	{
		if(s[i] == '\n')
			return 1;
		i++;
	}
	return 0;
}
int find_newline(const char *s)
{
	int i = 0;
	while (s[i] != '\0')
	{
		if(s[i] == '\n')
			return i;
		i++;
	}
	return -1;
}
char *extract_line(const char *stash, int pos)
{
	int i = 0;
	char *ptr = malloc(pos + 2);
	if(ptr == NULL)
		return NULL;
	while (i < pos)
	{
		ptr[i] = stash[i];
		i++;	
	}
	ptr[i+1] = '\0';
	return ptr;
}
char *stash_rest(const char *stash, int pos)
{
	size_t stash_len = ft_strlen(stash); 
	int start = pos + 1;
	int i = 0;
	char *ptr = malloc(stash_len - start + 1);
	if(ptr == NULL)
		return NULL;
	while ((start + i) < stash_len)
	{
		ptr[i] = stash[start + i];
		i++;
	}
	ptr[i] = '\0';
	return ptr;
}
