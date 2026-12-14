/*
Program Number: 40
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 10/05/2025
Description: This program prints max number of files
	     that can be opened within a process, and size of pipe (circular buffer)
*/

#include <stdio.h>
#include <unistd.h>	//for sysconf() and pathconf()

int main(){
    long PIPE_BUF, OPEN_MAX;
    
    PIPE_BUF = pathconf(".", _PC_PIPE_BUF);
    OPEN_MAX = sysconf(_SC_OPEN_MAX);

    printf("Pipe_buf = %ld\nOpen_max = %ld\n", PIPE_BUF, OPEN_MAX);
    
    return(0);
}
