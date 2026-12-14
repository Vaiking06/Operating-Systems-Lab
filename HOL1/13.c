/*
Program Number: 13
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program waits for input from STDIN for 10 seconds using select 
	     and verifies the availability of data within the specified time
*/

#include <stdio.h>		//for printf()
#include <stdlib.h>		//for fd_set, FD_SET(), FD_ZERO(), FD_ISSET(), select(),
#include <unistd.h>		//for STDIN_FILENO

int main(){
    fd_set fds;                 // set of file descriptors that slect() will monitor
    struct timeval timeout;     // specifies timer duration

    FD_ZERO(&fds);              // clears the set fds
    FD_SET(STDIN_FILENO,&fds);  // adds the standard input(0) to the fds
    timeout.tv_sec = 10;        // specifies the timeout for 10 seconds
    timeout.tv_usec = 0;        // no microsecond delay

    printf("No input entered yet..\nWaiting for input..\n");

    int ip = select(STDIN_FILENO + 1, &fds, NULL, NULL, &timeout);
    
    if (ip == 0){
        printf("No input entered\n");
    }
    else if (ip == 0){
        printf("Error occured.\n");
        return 1;
    }
    else if (ip > 0){
        if FD_ISSET(STDIN_FILENO, &fds){		//FD_ISSET ensures that the STDIN is ready for taking the input
            printf("Data is availbale!\n");
            char buff[500];
            fgets(buff, sizeof(buff), stdin);		// fgets reads the input
            printf("Received data/input : %s", buff);
        }
    }
}
