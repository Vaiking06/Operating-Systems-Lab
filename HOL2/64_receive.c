/*
Program Number: 64
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 12/05/2025
Description: This program awaits the SIGSTOP signal, while the 64_send.c 
	     program sends the signal using the kill syscall. Determine 
	     whether this program successfully catches te signal or not.
*/
#include <unistd.h>		//for getpid()
#include <signal.h>		//for sigaction(), SIGSTOP() and sighandler
#include <stdio.h>		//for printf()
#include <stdlib.h>		//for exit()
#include <string.h>		//for memset()

void catch (int sig)
{
    printf("Signal Caught - %d\n", sig);
    exit(0);
}

int main()
{
    printf("pid (reciever): %d\n", getpid());

    struct sigaction ac;
    memset(&ac, 0, sizeof(ac));

    // The handler will be ignored, as SIGSTOP and SIGKILL can not be caught.
    ac.sa_handler = catch;
    for (;;)
    {
        sigaction(SIGSTOP, &ac, NULL);
    }
    return (0);
}

