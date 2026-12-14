/* 
Program Number: 10
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program opens a file in read-write mode, writes 10 bytes,
	     moves the file pointer by 10 bytes using lseek, and then writes another 10 bytes.
	     a. Check the return value of lseek.
	     b. Open the file with od command and examine the empty spaces between the data.
*/

#include<stdio.h>		//for prointf() and scanf()
#include<fcntl.h>		//for O_RDWR, O_CREAT, O_EXCL
#include<unistd.h>		//for lseek(), write() and close()
int main(){
    char filename[100];
    printf("Enter a new file name: ");
    scanf("%s", filename);
    int fd = open(filename, O_CREAT | O_RDWR | O_EXCL, 0744);    // O_EXCL along with O_CREAT : if the file name already exists the fill
    // will not open only if the already exists the file will be opened
    // the openned file will not have read access only for tthe system administrator
    if (fd == -1){
        printf("\e[31m\e[1mFile already exists\e[0m\n");
    }
    char x[10] = { 'T', 'e', 's', 't', ' ', 't', 'e', 'x', 't', '\0'};
    write(fd, x, 10);
    int ls = lseek(fd, 10, SEEK_CUR);     // SEEK_CUR moves cursor by 10
    write(fd,x,10);
    printf("lseek returned %d\n", ls);
    close(fd);
    
    /*
     use od -c <filename> to see the output
    */
}

