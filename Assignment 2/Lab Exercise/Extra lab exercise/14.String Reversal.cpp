#include <stdio.h>
#include <string.h>

void reverse(char str[]) 
{
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) 
	{
        char temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
}

void reverseWithout(char str[]) 
{
    int len = 0;
    while (str[len] != '\0') 
	{
        len++;
    }
    for (int i = 0; i < len / 2; i++) 
	{
        char temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
}
int main() 
{
    char str[100];
    int choice;
    printf("Enter a string: ");
    gets(str);
    printf("Choose method:\n1. Using strlen()\n2. Without using strlen()\nEnter choice: ");
    scanf("%d", &choice);
    if (choice == 1) 
	{
        reverseWithStrlen(str);
    } 
	else if (choice == 2) 
	{
        reverseWithoutStrlen(str);
    } 
	else 
	{
        printf("Invalid choice!\n");
        return 0;
    }
    printf("Reversed string: %s\n", str);
    return 0;
}
