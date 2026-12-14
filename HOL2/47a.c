/*
Program Number: 47
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 11/05/2025
Description: This program creates a shared memory
	     a. writes some data to shared memory
*/

#include <sys/shm.h>		//for shmat(), shmget() and ftok()
#include <stdio.h>

int main()
{
    key_t key = ftok(".", 'a');
    int shmid = shmget(key, 1024, IPC_CREAT | 0666);

    char *data = shmat(shmid, (void *)0, 0);
    printf("Enter text to put in shared memory: ");
    scanf("%[^\n]s", data);

    printf("Write successful\n");
    return(0);
}
