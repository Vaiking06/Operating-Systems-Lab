/* 
Program Number: 18
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program Creates three records in a file. Whenever we access a particular record, 
	     we first lock it, then modify/access it to avoid race conditions.
	     This writes a certain number of tickets to the file, which will be used by 18_readlock.c
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include "18.h"

int main(){
    int fd = open("tickets.txt", O_RDWR | O_CREAT, 0744);
    
    int i=0;
    for (i=0; i<4; i++){
        struct Record rec;
        int n;
        rec.t_num=i;

        scanf("%d",&n);
        rec.tickets=n;
        write(fd, &rec, sizeof(struct Record));
    }
   
    printf("Write successsful\n");
    close(fd);

    return 0;
}

