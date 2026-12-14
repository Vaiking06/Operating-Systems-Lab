/* 
Program Number: 25
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program executes an executable program
	     b. Pass input to an executable program (e.g., execute an executable as $./a.out name).
*/
 
#include <stdio.h>		//for printf()
#include <unistd.h>		//for execv()

int main(){
	char *argv[] = {"./dummy2", "7", "18", NULL};	//7 and 18 are passed as arguments to dummy2
	execv("./dummy2", argv);
	printf("We have successfully ran dummy\n");	//this will not be executed
	return 0;
}


