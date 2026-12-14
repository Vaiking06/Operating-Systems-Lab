/*
Program Number: 31
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 10/05/2025
Description: This program creates a pipe, writes to the pipe, reads from the pipe and displays in monitor.
*/

#include <stdio.h>	//for printf() and scanf()
#include <unistd.h>	//for write(), read() and pipe()

int main(){
	int fd[2];
	
	pipe(fd);
	printf("pipe created with fd1: %d, and fd2: %d\n", fd[0], fd[1]);

	char buf[10];
	

	write(fd[1], "Hello\n", sizeof("Hello\n"));
	read(fd[0], buf, sizeof(buf));

	printf("Buffer: %s", buf);

	return(0);
}
