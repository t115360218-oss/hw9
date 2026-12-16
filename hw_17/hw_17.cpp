#define _CRT_SECURE_NO_WARNINGS
/* Slide 17: read the content of output.txt with fread() */
#include <stdio.h>
#include <stdlib.h>
#define MAX 80

int main(void)
{
    FILE* fptr;
    char str[MAX];
    int bytes;     /* number of characters fread() read successfully */

    fptr = fopen("output.txt", "r");
    if (fptr == NULL)
    {
        printf("File open failed!!\n");
        system("pause");
        return 1;
    }

    while (!feof(fptr))     /* until the end of the file is reached */
    {
        bytes = (int)fread(str, sizeof(char), MAX - 1, fptr);   /* read at most MAX-1 characters */
        str[bytes] = '\0';                                      /* make it a string */
        printf("%s\n", str);                                    /* print the file content */
    }
    fclose(fptr);

    system("pause");
    return 0;
}