/* 
Program Number: 8
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program opens a file in read-only mode, reads line by line, 
	     displays each line as it is read, and closes the file upon reaching eof.
*/
#include<unistd.h>			//for read(), close() and sleep()
#include<stdio.h>			//for printf() and scanf()
#include<fcntl.h> 			//for open() with O_RDONLY
int main(){
    	char file_name[100];
    	printf("Enter name of file to be read: ");
    	scanf("%s", file_name);
    	int f = open(file_name, O_RDONLY);			//opens the file in read only
    	char contents[1024];
    	while (read(f, contents, 1) > 0){
    		printf("%s",contents);                      	// printing line by line
        	if(contents[0]=='\n')
        		sleep(1);				//delay for each line
    	}
    	int x = close(f);
}    
