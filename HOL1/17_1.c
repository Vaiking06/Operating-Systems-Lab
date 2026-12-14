/* 
Program Number: 17
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program is part 1 of simulating an online ticket reservation with the implementation of a write lock. 
	     This opens a file, stores a ticket number, and exits.
	     Run this code first, and then run 17_2.c
*/

# include <stdio.h>		//for printf() and scanf()
# include <unistd.h>		//to write() and close()
# include <fcntl.h>		//for O_CREAT AND O_WRONLY

int main(){
    int n=1;
    printf("Enter ticket number to be stored: ");
    scanf("%d", &n);

    int fd = open("tickets.txt", O_WRONLY | O_CREAT, 0744);	//opens tickets.txt in write mode (creates new if it doesn't exist already)
    if (fd<0)
    	printf("\e[31m\e[1m Could not write into file\e[0m");
    else{
    	write(fd, &n, sizeof(int));
    	printf("\e[32m\e[1mSuccesssfully wrote %d into 'tickets.txt'\e[0m\n", n);
    }
    close(fd);
    return 0;
}   
