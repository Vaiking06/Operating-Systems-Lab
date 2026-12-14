/*
Program Number: 49
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 11/05/2025
Description: This program implements semaphore to protect critical section
	     d. remove the created semaphore
*/

#include <stdio.h>
#include <sys/sem.h>	//for ftok(), semget(), semctl() and IPC_RMID

union semun
{
    int val;
    struct semid_ds *buf;
    unsigned short int *array;
};

// Remove a semaphore.
int main()
{
    union semun arg;
    key_t key = ftok(".", 'a');
    int semid = semget(key, 1, 0);
    semctl(semid, 0, IPC_RMID, arg);
    return (0);
}
