/*
Program Number: 32
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 10/05/2025
Description: This program sends data from parent process to child process
*/
#include <stdio.h>	//fro printf() and scanf()
#include <unistd.h>	//for pipe(), fork(), read() and write()

int main(){
	int fd[2];
	pipe(fd);

    // Child process.
	if(!fork()){
		printf("In Child process\n");
		int p_value;
		close(fd[1]);
		read(fd[0], &p_value, sizeof(int));
		printf("Data from Parent in Child process: %d\n", p_value);
	}
    // Parent process.
	else{
        printf("In Parent process\n");
		int c_value = 777;
		close(fd[0]);
        printf("Writing to pipe (from parent process)\n");
		write(fd[1], &c_value, sizeof(int));
	}

	return(0);
}
