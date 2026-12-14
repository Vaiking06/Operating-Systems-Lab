/* 
Program Number: 28
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program finds the priority of this program and modifies it with nice()
*/

#include <stdio.h>					//for printf and scanf
#include <stdlib.h>					//for exit(EXIT_FAILURE);
#include <unistd.h>					//for getpid() and nice
#include <sys/resource.h>				//for prio_process and getpriority()

int main(){
    int PID  = getpid();				 //to get pid OF THIS PROCESS
    int priority = getpriority(PRIO_PROCESS, PID);	 // to get priority of this process
   
    printf("Priority of this process is %d\n", priority);
    printf("Enter new priority: ");
    int val;
    scanf("%d",&val);
    if (nice(val) == -1){
        // increases the prriority value by val
        // if there is permission issues then we get an error
        perror("Error: Permission issues.");
        exit(EXIT_FAILURE);
    }
    int new_priority = getpriority(PRIO_PROCESS, PID);
    printf("The new priority of the current process is set to: %d\n", new_priority);
    return 0;
}
