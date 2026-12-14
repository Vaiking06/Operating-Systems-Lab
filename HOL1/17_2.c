/* 
Program Number: 17
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program is part 2 of simulating an online ticket reservation with the implementation of a write lock. 
	     This opens the file, implements a write lock, reads the ticket number, 
	     increments the number, prints the new ticket number, and then closes the file.
	     Run 17_1.c first, and then run this code.
*/

# include <stdio.h>
# include <fcntl.h>
# include <unistd.h>

int main(){
    int fd;
    write(1, "Before lock\n", sizeof("Before lock\n"));		//writes to stdout
    fd = open("tickets.txt", O_RDWR);

    struct flock lock;
    lock.l_whence = SEEK_SET;
    lock.l_len = 0;
    lock.l_start = 0;
    lock.l_type = F_WRLCK;			//Write Lock

    fcntl(fd, F_SETLKW, &lock);
    int num;
    lseek(fd, 0, SEEK_SET);			//Goes to beginning of file
    read(fd, &num, sizeof(int));		//reads the first 4 bytes of data and stores in num
    
    printf("Number of tickets: %d\n", num);	//printf to print with integer
    
    write(1, "Incrementing\n", sizeof("Incrementing\n"));
    num += 1;					//increments it

    lseek(fd, 0, SEEK_SET);			//Goes to beginning of file
    write(fd, &num, sizeof(int));		//writes new num to file
	
    write(1, "\e[32m\e[1mIncremented and written\e[0m.\nNow unlocking\n", sizeof("\e[32m\e[1mIncremented and written\e[0m.\nNow unlocking\n"));

    lock.l_type = F_UNLCK;			//unlocking file
    fcntl(fd, F_SETLKW, &lock);
    write(1, "\e[32m\e[1mUnlocked\n\e[0m", sizeof("\e[32m\e[1mUnlocked\n\e[0m"));

    close(fd);

    return 0;   
}
