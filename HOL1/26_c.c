/* 
Program Number: 26 c
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program executes ls - Rl using 
	     (c). execle
*/


#include<stdio.h>		//for printf()
#include<unistd.h>		//for execle()

int main(int argc, char* argv[], char* envp[]){
    printf("\e[93m\e[1mExecuting ls -Rl using execle...\e[0m\n");
    execle("/bin/ls", "/bin/ls", "-R", "-l", NULL, envp);	//This needs the entire path. It replaces this process with /bin/ls -Rl
    // Current environment variables are not used, but custom environment variables are accepted	
    printf("\e[92m\e[1mSuccessfully executed ls -Rl using execlp!!\e[0m\n");	//will not print
    return 0;
}
