#include <stdio.h>

int ft_str_is_lowercase(char *str)
{
    int i;

    i = 0;
    while (str[i] != '\0')
    {
        if (!(str[i] >= 'a' && str[i] <= 'z'))
        {
            return (0);
        }
        i++;
    }
    return (1);
}

int main(void)
{
    char str1[] = "hello";
    char str2[] = "Hello";
    char str3[] = "hello123";
    char str4[] = "";
    
    printf("'%s' -> %d\n", str1, ft_str_is_lowercase(str1)); // 1
    printf("'%s' -> %d\n", str2, ft_str_is_lowercase(str2)); // 0
    printf("'%s' -> %d\n", str3, ft_str_is_lowercase(str3)); // 0
    printf("'%s' -> %d\n", str4, ft_str_is_lowercase(str4)); // 1
    
    return 0;
}
