/*
Program Number: 49
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 11/05/2025
Description: This program implements semaphore to protect critical section
	     a. rewrite the ticket number creation program using semaphore
*/


#include <stdio.h>
#include <fcntl.h>	//for open(), 0_RDWR, O_CREAT
#include <unistd.h>	//for write() and close()
#include <sys/sem.h>	//for semget(), ftok() and semctl()

struct ticket
{
    char *train_name;
    int ticket_num;
};

union semun
{
    int val;
    struct semid_ds *buf;
    unsigned short *array;
};

int main()
{

    int fd = open("ticket_record.txt", O_RDWR | O_CREAT, 0744);
    struct ticket ticket1 = {"Mytrain", 100};

    write(fd, &ticket1, sizeof(struct ticket));

    printf("Train name: %s\n", ticket1.train_name);
    printf("Ticket number: %d\n", ticket1.ticket_num);

    close(fd);

    int key = ftok(".", 'a');
    int sem_id = semget(key, 1, IPC_CREAT | 0666);

    union semun arg;
    arg.val = 1;
    semctl(sem_id, 0, SETVAL, arg);

    return 0;
}
