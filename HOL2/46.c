/*
Program Number: 46
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 11/05/2025
Description: This program removes message queue
*/


#include <sys/msg.h>
#include <stdio.h>

// Remove a message queue.
int main()
{
    key_t key = ftok(".", 'a');
    int msqid = msgget(key, 0);

    (msgctl(msqid, IPC_RMID, NULL) == -1) ? printf("Delete unsuccessful\n") : printf("Delete successful\n");

    return (0);
}

