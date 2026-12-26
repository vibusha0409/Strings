
#include <stdio.h>

int main()
{
    char str[200];
    int i, count = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] != ' ' && str[i] != '\n' &&
           (str[i+1] == ' ' || str[i+1] == '\n' || str[i+1] == '\0'))        this line tells the current character shouldnt be space and new line and the next character should either be a space,newline or null character 
        {
            count++;
        }
    }

    printf("Number of words = %d", count);

    return 0;
}
