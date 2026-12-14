/* 
Program Number: 16
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program calls fork and prints the parent and child process ids.
*/

#include<stdio.h>		//for scanf()
#include<unistd.h>		//for fork() and getpid()
int main(){
	int res = fork();	//for to create a child process

	if(res == 0){
		printf("\e[36m\e[1mChild pid: %d\e[0m\n", getpid());
	}
	else{	
		printf("\e[35m\e[1mParent pid: %d\e[0m\n", getpid());
	}
	return 0;
}
