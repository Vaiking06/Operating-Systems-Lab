/* 
Program Number: 19
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program creates a process in stopped state.
*/

#include <stdio.h>
#include <signal.h>

int main() {
    printf("\e[31m\e[1mProcess will be stopped\e[0m\n");
    raise(SIGSTOP);  // Send SIGSTOP signal to itself
    
    // Doesn't get executed
    printf("Dummy print to check if the process gets executed.\n"); 
    while (1){}	

    return 0;
}
