/* 
Program Number: 26 d
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program executes ls - Rl using 
	     (d). execv
*/


#include<stdio.h>		//for printf()
#include<unistd.h>		//for execv()

int main(){
    printf("\e[93m\e[1mExecuting ls -Rl using execv...\e[0m\n");
    char *pathspec[] = {"/bin/ls", "-R", "-l", NULL};
    execv(pathspec[0], pathspec);	//This needs the entire path. It replaces this process with /bin/ls -Rl	
    printf("\e[92m\e[1mSuccessfully executed ls -Rl using execlp!!\e[0m\n");	//will not print
    return 0;
}
