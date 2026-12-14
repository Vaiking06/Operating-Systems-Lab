/* 
Program Number: 18
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program performs record locking by implementing a write lock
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
    lock.l_type = F_WRLCK;				//write lock

    fcntl(fd, F_SETLKW, &lock);

    struct Record rec;
    lseek(fd, room*sizeof(struct Record), SEEK_SET);
    read(fd, &rec, sizeof(struct Record));

    printf("Number of tickets: %d\n", rec.tickets);
    write(1, "Incrementing\n", sizeof("Incrementing\n"));
    rec.tickets += 1;

    lseek(fd, room*sizeof(struct Record), SEEK_SET);
    write(fd, &rec, sizeof(struct Record));
    
    char ch;
    read(0, &ch, sizeof(char));
    write(1, "Incremented. Now unlocking\n", sizeof("Incremented. Now unlocking\n"));

    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLKW, &lock);
    printf("Unlocked\n");

    close(fd);

    return 0;
}
