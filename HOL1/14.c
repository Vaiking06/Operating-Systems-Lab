/*
Program Number: 14
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program will take input from the command line
	     and identifies the type of file.
*/

#include <stdio.h>		//for inputs and printf()
#include <sys/stat.h>		//for stat and checking file types

int main(int argc, char* argv[]){	// argc -> no of arguments;	argv-> array of arguments, starting from filename
    for (int i = 0;i < argc;i++){
        struct stat buffer;     	
        if (stat(argv[i], &buffer)){	//to get file info
            perror("\e[31m1\e[1mCould not get file info\e[0m\n");
            continue;
        }
        printf("%s is a", argv[i]);
        if (S_ISDIR(buffer.st_mode)) {		//directory
            printf(" directory\n");
        }
        else if (S_ISLNK(buffer.st_mode)) {	//symlink
            printf(" symlink\n");
        }
        else if (S_ISREG(buffer.st_mode)) {	//usual file
            printf(" normal file\n");
        }
        else if (S_ISFIFO(buffer.st_mode)) {	//FIFO
            printf(" FIFO\n");
        }
        else if (S_ISBLK(buffer.st_mode)) {	//block device
            printf(" block device\n");
        }
        else if (S_ISCHR(buffer.st_mode)) {	//character device
            printf(" character device\n");
        }
        else {
            printf("n unknown file type\n");	//unknown
        }
    }
}
