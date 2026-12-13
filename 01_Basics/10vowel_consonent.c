#include <stdio.h>
int main()
{
    char c;
    printf("Enter a character: ");
    scanf("%c", &c);
    if (c >= 65 && c <= 90)
    {
        printf("Capital character entered.\n");
        if (c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
        {
            printf("Vowel.");
        }
        else
        {
            printf("Consonent.");
        }
    }
    else if (c >= 97 && c <= 122)
    {
        printf("small character entered.\n");
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
        {
            printf("vowel.");
        }
        else
        {
            printf("consonent.");
        }
    }
    else if(c>=32&&c<=47 || c>=58&&c<=64 || c>=91&&c<=96 || c>=123&&c<=126)
    {
        printf("Special charcter.");
    }
    else
    {
        printf("Number.");
    }
    return 0;
}