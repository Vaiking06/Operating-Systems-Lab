/* 
Program Number: 22
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program creates a Zombie state of the running process.
*/

#include<stdio.h>		//for printf()
#include<unistd.h>		//for fork(), sleep() and getpid()
#include<stdlib.h>		//for exit()
int main()
{
    	int res = fork();	//fork() to create child process()
	
	if(res == 0){		//child process (ends immediately)
		printf("\e[36m\e[1mChild PID: %d\e[0m\n", getpid());
	}
	else{			//parent process (sleeps for 25 seconds)
		printf("\e[35m\e[1mParent PID: %d\e[0m\n", getpid());
		sleep(25);				
		exit(0);	//successfully terminating a program, returning 0 to the os
	}
	return 0;
	
	/*
	When sleeping, go to another terminal and type the followin command
	ps a
	we will be able to see that 
	parent pid: ./a.out
	child pid: [a.out] <defunct>  (this means Zombie state)
	*/
}
