#include <stdio.h>
#include <stdlib.h>
int main(int argc, char *argv[])
{
    if (argc == 1)
    {
        exit(0);
    }

    char prg[11];

    for (int i = 1; i < argc; i++)
    {

        FILE *fp = fopen(argv[i], "r");

        if (fp == NULL)
        {
            printf("wcat: cannot open file\n");
            exit(1);
        }
        while (fgets(prg, sizeof(prg), fp))
        {
            printf("%s", prg);
        }

        fclose(fp);
    }

    return 0;
}