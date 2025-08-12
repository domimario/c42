#include <stdio.h>

char *ft_strupcase(char *str)
{
    int i = 0;                        // Fillojmë nga pozicioni i parë i stringut
    while (str[i] != '\0')            // Ndërsa nuk kemi arritur në fund të stringut
    {
        if (str[i] >= 'a' && str[i] <= 'z')  // Nëse karakteri është shkronjë e vogël
            str[i] -= 32;             // E kthejmë në të madhe duke zbritur 32 në ASCII
        i++;                         // Kalojmë te karakteri tjetër
    }
    return str;                      // Kthejmë stringun e përditësuar
}

int main(void)
{
    char str1[] = "hello world";
    char str2[] = "42porto";
    char str3[] = "AlreadyUPPER";
    char str4[] = "";

    printf("Before: %s -> After: %s\n", str1, ft_strupcase(str1));
    printf("Before: %s -> After: %s\n", str2, ft_strupcase(str2));
    printf("Before: %s -> After: %s\n", str3, ft_strupcase(str3));
    printf("Before: %s -> After: %s\n", str4, ft_strupcase(str4));

    return 0;
}
