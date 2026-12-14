/* 
Program Number: 24
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program creates 3 child processes.
	     The parent waits for a particular child (using waitpid)
*/

#include<stdio.h>			//for printf() and scanf()
#include<unistd.h>			//for fork() and getpid();
#include<stdlib.h>			//for exit()
#include<sys/wait.h>			//for waitpid()

int main(){
	int n=0;
	printf("Enter number of the child to wait for (1/2/3): ");
	scanf("%d", &n);
	n = (n-1) % 3;
    	int i, status;
    	pid_t pids[3];
    	for (i = 0; i < 3; i++){
        	pids[i] = fork();
        	if (pids[i] == 0){
            		printf("\e[9%dm\e[1mchild %d's PID: %d\e[0m\n",i+3, i+1, getpid());
        		if(i == n)
                		sleep(7);
            		else
                		sleep(1);
            		
            	exit(100 + i);
        	}
    	}
 
    	// Using waitpid() and printing exit status of children.
    	// wait for child n
    	pid_t waited_child = waitpid(pids[n], &status, 0);
    	printf("\e[9%dm\e[1mChild %d terminated with status: %d\e[0m\n", n+3, waited_child, WEXITSTATUS(status));
    	return 0;
}


