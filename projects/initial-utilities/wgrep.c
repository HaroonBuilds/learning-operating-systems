#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(int argc, char *argv[]){
    if(argc == 1){
        printf("wgrep: searchterm [file ...]\n");
    }
     if(argc == 2) {
         char *line = NULL;
         size_t len = 0;
         getline(&line,&len,stdin);
         printf("%s",line);

    }
   
    for(int i=2; i<argc; i++){
        FILE  *file = fopen(argv[i], "r");
        if(file == NULL){
            printf("wgrep: cannot open file\n");
            exit(1);
        }
         char *line = NULL;
         size_t len = 0;
       
        while(getline(&line, &len, file) != -1){
          
            if(strstr(line,argv[1]) != NULL){
                printf("%s", line);
            }
        }
        free(line);
        fclose(file);
    }
    
    return 0;
}