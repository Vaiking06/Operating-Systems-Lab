/* 
Program Number: 23
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program creates an orphan process.
*/

#include <stdio.h>		//fro printf()
#include <unistd.h>		//for fork(), getpid(), getppid(), sleep()
#include <stdlib.h>		//for exit()
int main(){
	int res = fork();	//fork() to create child process
	if(res == 0){
		printf("\e[36m\e[1mIn child process...\e[0m\n");
		printf("\e[36m\e[1mPID: %d\e[0m\n\e[35m\e[1mPPID: %d\e[0m\n", getpid(), getppid());
		sleep(7);
		
		printf("\e[36m\e[1mStill in child process...\e[0m\n");
		printf("\e[36m\e[1mPID: %d\e[0m\n\e[35m\e[1mPPID: %d\e[0m\n", getpid(), getppid());
		sleep(7);
		
		printf("\n\e[36m\e[1mStill in child process...\e[0m\n");
		printf("\e[36m\e[1mPID: %d\e[0m\n\e[93m\e[1mPPID: %d\e[0m\n", getpid(), getppid());
		printf("\e[31m\e[1mChild has exited right now\e[0m\n");
		exit(0);
	}
	else{
		printf("\e[35m\e[1mOriginal PPID: %d\e[0m\n", getpid());
		printf("\e[35m\e[1mIn parent process...\e[0m\n");
		sleep(10);
		printf("\e[31m\e[1mOriginal Parent has exited right now\e[0m\n");
		printf("\e[93m\e[1mReparenting the child process...\e[0m\n");
		exit(0);
	}
	return 0;
	
	/*
	PPID = Parent's PID
	parent runs for 10 secs while child runs for 7+7 = 14 secs
	after 10 secs, the child has to still run, but the parent has terminated
	hence, the child is now an orphan process
	it gets reparented to a new parent (ppid = 1628)
	*/
}
