/* 
Program Number: 26 b
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program executes ls - Rl using 
	     (b). execlp
*/


#include<stdio.h>		//for printf()
#include<unistd.h>		//for execlp()

int main(){
    printf("\e[93m\e[1mExecuting ls -Rl using execlp...\e[0m\n");
    execlp("ls", "ls", "-R", "-l", NULL);		//This does not need the entire path. It replaces this process with ls -Rl
    printf("\e[92m\e[1mSuccessfully executed ls -Rl using execlp!!\e[0m\n");	//will not print
    return 0;
}
