/*
Program Number: 11
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program will open a file, duplicate the file descriptor, 
             append the file with both descriptors.
             a. Use dup
	     b. Use dup2
	     c. Use fcntl
*/

#include<stdio.h>		//for printf() and scanf()
#include<stdlib.h>		//for exit()
#include<unistd.h>		//for write(), close(), dup() and dup2()
#include<fcntl.h>		//for open(), fcntl(), O_CREAT, O_WRONLY, O_TRUNC, F_DUPFD
#include<string.h>		//for strlen()

int main(){
    char filename[100];
    printf("Enter the file name: ");
    scanf("%s",filename);
    int f = open(filename, O_WRONLY | O_CREAT | O_TRUNC, 0744);     //File createde if not present, cleared if present
    if (f == -1) {
        printf("\e[31m\e1mCould not open file\e[0m\n");
        exit(EXIT_FAILURE);
    }
    char* text = "I can do this all day\n";
    write(f, text, sizeof(text));

    int dup_f = dup(f);         			//dup refers the same file f
    if (dup_f == -1){
        printf("\e[31m\e1m Could not duplicate using dup\e0m\n");
        close(f);
        exit(EXIT_FAILURE);
    }
    int dup2_f = dup2(f, 10);				//assigns descriptor 10 to the file. Closes any other file that is open with fd=10
    if (dup2_f == -1){
        printf("\e[31m\e1mCould not duplicate using dup2\e[0m");
        close(f);
        close(dup2_f);
        exit(EXIT_FAILURE);
    }
    
    int fcntl_f = fcntl(f, F_DUPFD, 0);			//creates new fd by finding the lowest available fd >= 0
    if (fcntl_f == -1) {
        printf("\e[31m\e1mCould not duplicate using fcntl\e[0m\n");
        close(f);
        close(dup_f);
        close(dup2_f);
        exit(EXIT_FAILURE);
    }

    char *text1 = "This is my actual message.\n";
    write(f, text1, strlen(text1));
    close(f);
    
    char *text2 = "This is with dup.\n";
    write(dup_f, text2, strlen(text2));
    close(dup_f);
    
    char *text3 = "This is with dup2.\n";
    write(dup2_f, text3, strlen(text3));
    close(dup2_f);
    
    char *text4 = "Th9is is with fcntl.\n";
    write(fcntl_f, text4, strlen(text4));
    close(fcntl_f);
}
