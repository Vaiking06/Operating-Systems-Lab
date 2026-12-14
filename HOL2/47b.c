/*
Program Number: 47
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 11/05/2025
Description: This program creates a shared memory
	     b. attach with O_RDONLY and check whether you are able to overwrite.
*/

#include <sys/shm.h>
#include <stdio.h>

int main()
{
    key_t key = ftok(".", 'a');
    int shmid = shmget(key, 1024, 0);

    char *data = shmat(shmid, (void *)0, SHM_RDONLY);
    printf("Enter text to put in shared memory: ");
    scanf("%[^\n]s", data);

    printf("Write successful\n");
    shmdt(data);
    return (0);
}
