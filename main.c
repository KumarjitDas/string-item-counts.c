#include <stdio.h>

int
main()
{
    char text[1024];

    printf("String: ");
    scanf("%s", text);

    int vowels = 0, consonants = 0, digits = 0, spaces = 0, i = 0;
    while (text[i] != '\0')
    {
        char c = text[i];

        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
        {
            switch (c)
            {
                case 'a':
                case 'e':
                case 'i':
                case 'o':
                case 'u':
                case 'A':
                case 'E':
                case 'I':
                case 'O':
                case 'U':
                    ++vowels;
                    break;

                default:
                    ++consonants;
            }
        }
        else if (c >= '0' || c <= '9') { ++digits; }
        else if (c == ' ' || c == '\n' || c == '\r') { ++spaces; }

        ++i;
    }

    printf("Vowels: %d,\n", vowels);
    printf("Consonants: %d,\n", consonants);
    printf("Digits: %d and\n", digits);
    printf("White spaces: %d.\n", spaces);

    return 0;
}
