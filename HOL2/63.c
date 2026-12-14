/*
Program Number: 63
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 12/05/2025
Description: This program creates an orphan process. It then utilizes kill syscall
	     to send a SIGKILL signal from the child process to the parent process.
*/

#include <stdio.h>
#include <unistd.h>	//for fork(), sleep() and getppid()
#include <signal.h>	//for kill()

int main()
{
    // Child Process
    if (!fork())
    {
        sleep(5);
        printf("Child is waiting, pid: %d\n", getpid());
        kill(getppid(), 9);
        printf("Parent process killed\n");
        sleep(10);
    }
    else
    {
        printf("Parent Process, pid: %d\n", getpid());
        sleep(15);
    }

    return 0;
}

