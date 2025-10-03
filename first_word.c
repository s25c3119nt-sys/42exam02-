/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   first_word.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yokoyamatoshiki <yokoyamatoshiki@studen    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 13:27:55 by yokoyamatos       #+#    #+#             */
/*   Updated: 2025/10/03 13:51:09 by yokoyamatos      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int is_space(char c)
{
    return (c == ' ' || c == '\t' || c == '\0');
}

int main(int argc, char **argv)
{
    if (argc == 2)
    {
        while (*argv && is_space(*argv[1]))
            argv[1] ++;
        while (*argv && !is_space(*argv[1]))
            write(1, argv[1] ++, 1);
    }
    write(1, "\n", 1);
    return (0);
}