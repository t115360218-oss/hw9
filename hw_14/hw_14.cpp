#define _CRT_SECURE_NO_WARNINGS
/* Slide 14: show the content of a file and count its characters */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE* fptr;        /* pointer to the file */
    int ch;            /* the character that was read (int, so that EOF can be detected) */
    int count = 0;     /* number of characters in the file */

    fptr = fopen("welcome.txt", "r");      /* open the file for reading */
    if (fptr != NULL)                      /* fopen succeeded */
    {
        while ((ch = getc(fptr)) != EOF)   /* until the end of the file */
        {
            printf("%c", ch);              /* print one character at a time */
            count++;
        }
        fclose(fptr);                      /* close the file */
        printf("\nThere are %d characters in total\n", count);
    }
    else                                   /* fopen failed */
    {
        printf("File open failed!!\n");
    }

    system("pause");
    return 0;
}