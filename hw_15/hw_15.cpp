#define _CRT_SECURE_NO_WARNINGS
/* Slide 15: copy the content of welcome.txt into output.txt */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE* fptr1, * fptr2;
    int ch;

    fptr1 = fopen("welcome.txt", "r");   /* file to read  */
    fptr2 = fopen("output.txt", "w");    /* file to write (old content is erased) */

    if ((fptr1 != NULL) && (fptr2 != NULL))      /* both files were opened */
    {
        while ((ch = getc(fptr1)) != EOF)        /* until the end of the file */
        {
            putc(ch, fptr2);                     /* write the character into fptr2's file */
        }
        fclose(fptr1);
        fclose(fptr2);
        printf("File copy finished!!\n");
    }
    else
    {
        printf("File open failed!!\n");
    }

    system("pause");
    return 0;
}