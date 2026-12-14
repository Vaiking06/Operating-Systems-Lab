/*
Program Number: 41
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 10/05/2025
Description: This program creates a message queue,
	     prints the key and message queue ID.
*/

#include <sys/msg.h>		//for msgget
#include <stdio.h>		// for printf()

// Create a message queue.
int main()
{
    key_t key = ftok(".", 'a');
    int msQid = msgget(key, IPC_CREAT | 0666);
    printf("Key: %d, ID: %d\n", key, msQid);
    return(0);
}
