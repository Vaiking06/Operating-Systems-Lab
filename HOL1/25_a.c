/* 
Program Number: 25
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program executes an executable program
	     a. use some executable program
*/
 
#include <stdio.h>		//for printf()
#include <unistd.h>		//for execv()

int main(int argc, char *argv[]){
	execv("./dummy", argv);
	printf("We have successfully ran dummy\n");	//this will not be executed
	return 0;
}
