#include <stdio.h>

char *ft_strlowcase(char *str)
{
    int i;

    i = 0;
    while (str[i] != '\0')
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] += 32;  // Shton 32 për ta kthyer në të vogël në ASCII
        i++;
    }
    return (str);
}
