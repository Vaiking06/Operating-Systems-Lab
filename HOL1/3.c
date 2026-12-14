/* 
Program Number: 2
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program will create a new file and print its file descriptor value
*/

#include<stdio.h>		//for printf() and scanf()
#include<fcntl.h>		//for creat()

int main(){
    	char new_file[1024];
    	printf("Enter new file name: ");
    	scanf("%s",new_file);
    	int rtv = creat(new_file, 0744);	//0744 grants full control to owner, but only read access to other users
	if (rtv==-1)
            	printf("\e[31m\e[1mCould not create file \e[0m\n");
        else
            	printf("\e[32m\e[1mSuccesfully created a new file \e[0m\n");
	printf("Returned File Descriptor Value is %d\n",rtv);
	
    /*	
    	0 -> stdin
      	1 -> stdout
      	2 -> stderr
      	3 -> the first file descriptor returned from a system call that allocates a new file descriptor
    */
}
