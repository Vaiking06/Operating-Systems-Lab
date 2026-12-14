/* 
Program Number: 21
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program opens a file and calls fork()
	     Both parent and child write to the file
	     We must examine the output of the file
*/

#include<stdio.h>		//for printf() and scanf()
#include<unistd.h>		//for fork() and write()
#include<fcntl.h>		//for open with O_RDWR | O_CREAT 
int main(){
    int fd = open("f22.txt", O_RDWR | O_CREAT);			//opens f22.txt (creates it if it does not exist)

	int res = fork();	//fork to create a child process

	if(res == 0){
		printf("\e[36m\e[1mChild Process in Progress....\e[0m\n");
		write(fd, "Child is writing\n", 17);
	}
	else{
		printf("\e[35m\e[1mParent Process in Progress....\e[0m\n");
		write(fd, "Parent is writing\n", 18);
	}

	return 0;
}
