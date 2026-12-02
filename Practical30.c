
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], temp[100];
    int choice, result, i, j;
    
    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    do
    {
        printf("\n----- STRING FUNCTIONS MENU -----\n");
        printf("1. strlen() - Find length of string\n");
        printf("2. strcat() - Concatenate two strings\n");
        printf("3. strcpy() - Copy one string to another\n");
        printf("4. strcmp() - Compare two strings\n");
        printf("5. strrev() - Reverse a string\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Length of first string = %zu\n", strlen(str1));
                printf("Length of second string = %zu\n", strlen(str2));
                break;

            case 2:
                strcpy(temp, str1);
                strcat(temp, str2);
                printf("Concatenated string = %s\n", temp);
                break;

            case 3:
                strcpy(temp, str1);
                printf("Copied string = %s\n", temp);
                break;

            case 4:
                result = strcmp(str1, str2);

                if(result == 0)
                    printf("Both strings are equal.\n");
                else if(result < 0)
                    printf("First string is smaller.\n");
                else
                    printf("First string is greater.\n");

                break;

            case 5:
                strcpy(temp, str1);

                i = 0;
                j = strlen(temp) - 1;

                while(i < j)
                {
                    char ch = temp[i];
                    temp[i] = temp[j];
                    temp[j] = ch;

                    i++;
                    j--;
                }

                printf("Reversed first string = %s\n", temp);
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while(choice != 6);

    return 0;
}
