#include <stdio.h>
#include <string.h>
int main() 
{
    char sentence[200], longest[50], word[50];
    int i = 0, words = 0, maxLen = 0, len = 0;
    printf("Enter a sentence: ");
    gets(sentence);
    longest[0] = '\0';
    word[0] = '\0';

    while (1) 
	{
        if (sentence[i] != ' ' && sentence[i] != '\0') 
		{
            word[len] = sentence[i];
            len++;
        } 
		else 
		{
            if (len > 0) 
			{
                word[len] = '\0';
                words++;
                if (len > maxLen) 
				{
                    maxLen = len;
                    strcpy(longest, word);
                }
                len = 0;
            }
        }
        if (sentence[i] == '\0')
            break;
        i++;
    }
    printf("Number of words: %d\n", words);
    printf("Longest word: %s\n", longest);
    return 0;
}
