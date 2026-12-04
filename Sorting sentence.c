#include <string.h>

char* sortSentence(char* s)
{
    static char result[201];
    char words[10][201] = {0};
    char temp[201];

    int i = 0, j = 0, k = 0;

    while(1)
    {
        if(s[i] != ' ' && s[i] != '\0')
        {
            temp[k++] = s[i];
        }
        else
        {
            temp[k] = '\0';

            int pos = temp[k - 1] - '0';
            temp[k - 1] = '\0';

            strcpy(words[pos - 1], temp);

            k = 0;

            if(s[i] == '\0')
                break;
        }

        i++;
    }

    result[0] = '\0';

    for(i = 0; i < 9; i++)
    {
        if(words[i][0] != '\0')
        {
            if(result[0] != '\0')
                strcat(result, " ");

            strcat(result, words[i]);
        }
    }

    return result;
}
