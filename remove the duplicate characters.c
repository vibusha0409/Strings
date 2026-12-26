

#include <stdio.h>

int main()
{
    char str[100];
    int freq[256] = {0};
    int i, j = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Count frequency
    for(i = 0; str[i] != '\0'; i++)
    {
        freq[(unsigned char)str[i]]++;
    }

    // Remove duplicate characters
    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] != '\n' &&
           freq[(unsigned char)str[i]] != 0)
        {
            str[j] = str[i];
            j++;

            freq[(unsigned char)str[i]] = 0;
        }
    }

    str[j] = '\0';

    printf("String after removing duplicates: %s", str);

    return 0;
}
