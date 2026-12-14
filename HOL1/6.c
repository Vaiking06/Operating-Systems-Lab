/* 
Program Number: 6
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program gets input from stdin and 
	     displays it in stdout using only read and write system calls.
*/

#include<unistd.h>		//for read() and write()

int main(){
    char input[1024];
    for (int i = 0;i < 1024;i ++)
	input[i] = '\0';			//setting all vallues as end of string character, to remove unwanted chars
    int number_of_chars_read = read(0, input, 1024);            
    int number_of_chars_written = write(1, input, 1024);         
}
