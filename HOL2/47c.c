/*
Program Number: 47
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 11/05/2025
Description: This program creates a shared memory
	     c. detach the shared memory
*/

#include <sys/shm.h>
#include <stdio.h>

int main()
{
    key_t key = ftok(".", 'a');
    int shmid = shmget(key, 1024, IPC_CREAT | 0666);

    char *data = shmat(shmid, (void *)0, 0);
    printf("Detaching\n");
    shmdt(data);

    return (0);
}
