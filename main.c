#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <dirent.h>
#include <sys/stat.h>
#include <sys/types.h>

char *current_working_directory();
int create_directory(const char *dirName);




int main(int argc, char *argv[]) {


   if (argc !=2){
    printf("usage: %s <directory_name>\n", argv[0]);
    return 1;
   }
   if (argc < 2){
    printf("ERR: To many flags\n");
    return 1;
   }

   if (argv[1] == "pwd"){
    char *cwdPath = current_working_directory();
    printf("Current working directory: %s\n", cwdPath);
    free(cwdPath);
    return 0;
   }



    return 0;
}


char *current_working_directory() {
    char *cwd = getcwd(NULL, 0); 
    if (!cwd) {
        perror("getcwd() error");
        return NULL;
    }
    return cwd; 
}



int create_directory(const char *dirName) {
     const char *folder = dirName;
    struct stat st = {0};

    if (stat(folder, &st) == -1) {
        if (mkdir(folder, 0755) == 0)
            printf("Directory created!\n");
        else
            perror("mkdir() error");
    } else {
        printf("Directory already exists.\n");
    }

    return 0;

}

