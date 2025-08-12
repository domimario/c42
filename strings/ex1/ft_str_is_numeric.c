#include <stdio.h>

int ft_str_is_numeric(char *str)
{
    int i;

    i=0;
    while (str[i] !='\0')
    {
        if (!(str[i] >= '0' && str[i] <= '9'))
        {
            return (0);
        }
        i++;
    }
    return (1);
}
int main(void)
{
    char *s1 = "123456";
    char *s2 = "42Network";
    char *s3 = "";

    printf("\"%s\" -> %d\n", s1, ft_str_is_numeric(s1)); // 1
    printf("\"%s\" -> %d\n", s2, ft_str_is_numeric(s2)); // 0
    printf("\"%s\" -> %d\n", s3, ft_str_is_numeric(s3)); // 1

    return 0;
}