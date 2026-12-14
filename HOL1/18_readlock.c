/* 
Program Number: 18
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program performs record locking by implementing a read lock
	     It takes user input as the room number, and reads the tickets, while not locking the other records in the file.
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include "18.h"

int main(){
    int fd;
    fd = open("tickets.txt", O_RDWR);

    write(1, "Enter the room number\n", sizeof("Enter the room number\n"));
    int room;
    scanf("%d", &room);

    struct flock lock;
    lock.l_whence = SEEK_SET;
    lock.l_len = sizeof(struct Record);
    lock.l_start = room*sizeof(struct Record);
    lock.l_type = F_RDLCK;				//readlock

    fcntl(fd, F_SETLKW, &lock);

    struct Record rec;
    lseek(fd, room*sizeof(struct Record), SEEK_SET);
    read(fd, &rec, sizeof(struct Record));

    printf("Number of tickets: %d\n", rec.tickets);
    
    char ch;
    read(0, &ch, sizeof(char));
    write(1, "Now unlocking\n", sizeof("Now unlocking\n"));

    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLKW, &lock);
    printf("Unlocked\n");

    close(fd);

    return 0;
}
