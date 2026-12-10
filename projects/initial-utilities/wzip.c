#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[])
{
  if (argc == 1)
  {
    printf("wzip: file1 [file2 ...]\n");
    exit(1);
  }
  char prg[14];
  char letter = ' ';
  int count = 0;
  for (int i = 1; i < argc; i++)
  {
    // open the file that are given in the teminal
    FILE *fp = fopen(argv[i], "r");
    if (fp == NULL)
    {
      printf("cannot open file\n");
      exit(1);
    }

    while (fgets(prg, sizeof(prg), fp) != NULL)
    {

      for (int i = 0; i < strlen(prg); i++)
      {

        if (prg[i] == letter)
        {
          count++;
        }

        else
        {

          if (letter != ' ')
          {
            fwrite(&count, sizeof(int), 1, stdout);
            fwrite(&letter, sizeof(char), 1, stdout);
          }

          letter = prg[i];
          count = 1;
        }
      }
    }
  }

  fwrite(&count, sizeof(int), 1, stdout);
  fwrite(&letter, sizeof(char), 1, stdout);

  return 0;
}