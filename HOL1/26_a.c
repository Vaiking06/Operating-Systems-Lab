/* 
Program Number: 26 a
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program executes ls - Rl using
	     (a) execl
*/


#include<stdio.h>		//for printf()
#include<unistd.h>		//for execl()

int main(){
    printf("\e[93m\e[1mExecuting ls -Rl using execl...\e[0m\n");
    execl("/bin/ls", "/bin/ls", "-R", "-l", NULL);		//This needs the entire path. It replaces this process with /bin/ls -Rl
    printf("\e[92m\e[1mSuccessfully executed ls -Rl using execl!!\e[0m\n");	//will not print
    return 0;
}

// execl  - Arguments -> directly passed; path -> full
// execlp - Arguments -> directly passed; path -> need not be full
// execle - Envirnment -> custom
// execv  - Arguments -> array; Path -> full
// execvp - Path -> need not be full

