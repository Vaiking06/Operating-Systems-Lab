/*
Program Number: 12
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program finds out the opening
	     mode of a file using fcntl system call.
*/

#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>
#include <fcntl.h>

int main(){
    	char file_name[100];
    	printf("Enter the filename: ");
    	scanf("%s",file_name);
    	printf("1. Read Only\n2. Write Only\n3. Read/Write\nEnter choice number: ");
    	int n;
    	scanf("%d", &n);
    	n = (n-1)%3;
    	
    	int f;
    	if (n==0)
		f = open(file_name, O_RDONLY);     // opens the file in read only mode
	else if (n==1)
		f = open(file_name, O_WRONLY);
	else if (n==2)
		f = open(file_name, O_RDWR);
		
	int res = fcntl(f, F_GETFL);    // gets file status flags and returns their bitwise OR
	
	printf("fcntl returned %d\n", res);

	if(res < 0){                    // file is not present
		printf("\e[31m\e[1mCould not find file\e[0m\n");
	}
	else if((res & O_ACCMODE) == O_RDONLY){
		printf("\e[92m\e[1mFile opened in O_RDONLY mode.\e[0m\n");
	}
	else if((res & O_ACCMODE) == O_RDWR){
		printf("\e[93m\e[1mFile opened in O_RDWR mode.\e[0m\n");
	}
	else if((res & O_ACCMODE) == O_WRONLY){
		printf("\e[94m\e[1mFile opened in O_WRONLY mode.\e[0m\n");
	}
	else{
		printf("\e[91m\e[1mFile opened in mode other than O_RDWR, O_RDONLY, O_WRONLY modes.\e[0m\n");
	}

	return 0;
}
