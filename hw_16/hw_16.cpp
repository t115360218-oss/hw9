#define _CRT_SECURE_NO_WARNINGS
/* Slide 16: read a string from the keyboard and append it to output.txt */
#include <stdio.h>
#include <stdlib.h>
#define MAX 80

/* The slide uses getche() from <conio.h> (Windows only) and ENTER = 13.
   On other systems getchar() and ENTER = 10 are used, so the program still compiles. */
#ifdef _WIN32
#include <conio.h>
#define GETCH() _getche()
#define ENTER 13
#else
#define GETCH() getchar()
#define ENTER 10
#endif

int main(void)
{
    FILE* fptr;
    char str[MAX];
    int ch;
    int i = 0;

    fptr = fopen("output.txt", "a");   /* "a": new data is added after the old data */
    if (fptr == NULL)
    {
        printf("File open failed!!\n");
        system("pause");
        return 1;
    }

    printf("Enter a string, press ENTER to finish:\n");

    while ((ch = GETCH()) != ENTER && ch != EOF && i < MAX)   /* the key is not ENTER and i < MAX */
    {
        str[i++] = (char)ch;           /* add one character to the array str */
    }

    putc('\n', fptr);                  /* write a new-line character */
    fwrite(str, sizeof(char), i, fptr);/* write the i characters of str into the file */
    fclose(fptr);

    printf("\nFile append finished!!\n");

    system("pause");
    return 0;
}   