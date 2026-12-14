/* 
Program Number: 15
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program displays the environmental variable of the user (using environ).
*/

#include <stdio.h>	//for printf()

int main(){
	extern char **environ;
	int i = 0;
	while(environ[i] != NULL){
		printf("%s\n", environ[i]);
		i++;
	}
	return 0;
	
	/*
	environ is a pointer to a NULL-terminated array of pointers to null-terminated character strings. 
	Each string has the form "name=value" to indicate the name of an environment variable and its current value.
	*/
}
