/*
Program Number: 60
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 12/05/2025
Description: This program first ignores the SIGINT signal,
	     and is then reset to default action using signal syscall.
*/

#include <stdio.h>
#include <unistd.h>		//for sleep()
#include <signal.h>		//for signal()

int main(){
    printf("Ignoring SIGINT signal\n");
    signal(SIGINT, SIG_IGN);				// CTRL + C is ignored.
    sleep(7);
    printf("\nDefault action of SIGINT signal\n");
    signal(SIGINT, SIG_DFL);				// CTRL + C kills program.
    sleep(7);
    return(0);
}
