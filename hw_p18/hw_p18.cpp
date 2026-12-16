#define _CRT_SECURE_NO_WARNINGS
/* Slide 18: fscanf() reads welcome.txt word by word,
             fprintf() writes every word on its own line of output.txt */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE* in, * out;
    int cnt;
    char str[100];

    in = fopen("welcome.txt", "r");
    out = fopen("output.txt", "w");

    if (in == NULL || out == NULL)
    {
        printf("File open failed!!\n");
        system("pause");
        return 1;
    }

    while (!feof(in))
    {
        cnt = fscanf(in, "%s", str);        /* read one word (spaces and new-lines are skipped) */
        if (cnt > 0)                        /* fscanf returns the number of items read */
        {
            fprintf(out, "%s\n", str);      /* write the word into the file */
        }
    }

    fclose(in);
    fclose(out);
    printf("Done! Open output.txt to see the result.\n");

    system("pause");
    return 0;
}