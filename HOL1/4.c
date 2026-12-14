/* 
Program Number: 2
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program will open an existing file and print its file descriptor value
*/

#include<stdio.h>		//for printf() and scanf()
#include<fcntl.h>		//for open()

int main(){
    	char new_file[1024];
    	printf("Enter new file name: ");
    	scanf("%s",new_file);
    	int rtv =  open (new_file, O_EXCL | O_RDWR);		//opens the existing file in read/write mode
	if (rtv==-1)
            	printf("\e[31m\e[1mCould not open file \e[0m\n");
        else
            	printf("\e[32m\e[1mSuccesfully opened the file \e[0m\n");
        printf("Returned File Descriptor Value is %d\n", rtv);
        
	/* when O_EXCL is used with O_CREAT
	if the file already exists
		the command fails to open the file, with the error EEXIST
	else
		the command creates and opens a n file
	*/
}
