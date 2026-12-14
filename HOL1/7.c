/* 
Program Number: 7
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program copies the contents of file1 into file2, emulating
	     the behavior of the $cp file1 file2 command.
*/

#include<unistd.h>					//for read() and write()
#include<stdio.h>					//for printf() and scanf()
#include<fcntl.h>                               	// enables usage of O_RDONLY and O_WRONLY

int main(){
    char file1[100], file2[100], contents[1024];
    
    for (int i = 0;i < 1024;i++)
        contents[i] = '\0';				// setting all values as end of string char
    
    
    printf("File to be copied: ");
    scanf("%s",file1);
    
    
    int f1 = open(file1, O_RDONLY);             	// opens the file in read only mode
    if (f1 < 0){
       	printf("\e[31m\e[1mCould not open the file\e[0m\n");
       	return 0;
    }
    else
    	printf("\e[32m\e[1mFile has been opened successfully\e[0m\n");
    	
    
    int r =  read(f1, contents, 1024);			
    if (r<0){
    	printf("\e[31m\e[1mCould not copy from %s\e[0m\n", file1);
    	return 0;
    }
    else
    	printf("\e[32m\e[1mCopied from %s successfully\e[0m\n", file1);
    
    
    printf("File to be copied into: ");
    scanf("%s",file2);
    
    int f2 = open(file2, O_WRONLY | O_CREAT, 0744);    	// opens the file in write mode, creates if it does not exist
    if (f2 < 0){
    	printf("\e[31m\e[1mCould not open the destination file\e[0m\n");
    	return 0;
    }
    else
    	printf("\e[32m\e[1mDestination File has been opened successfully\e[0m\n");
    	
    	
    int w = write(f2, contents, 1024);
    if (w<0){
    	printf("\e[31m\e[1mCould not copy into %s\e[0m\n", file2);
    	return 0;
    }
    else
    	printf("\e[32m\e[1mCopied into %s successfully\e[0m\n", file2);
}
