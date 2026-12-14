/* 
Program Number: 29
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program obtains scheduling policy and modifies it.
*/

#include <unistd.h>			//for getpid
#include <sched.h>			//for sched_rr, sched_fifo and get_scheduler
#include <stdio.h>			//for printf() and scanf()
#include <stdlib.h>			//for exit

int main(){
    int PID = getpid();
    printf("The scheduling process of the current process is: %d\n", sched_getscheduler(getpid()));
    printf("Select any one scheduling policy[ give the number 1 or 2]\n1.FIFO\n2.Round Robin\n");
    int choice = 0;
    scanf("%d",&choice);
    choice = (choice - 1 )%2;
    struct sched_param s;		//structure to maintain scheduling parameters
    s.sched_priority = 60;
    if (choice == 0){
        if (sched_setscheduler(getpid(), SCHED_RR, &s) == -1) {
            perror("Error changing scheduling policy");		//to fix this, use sudo ./a.out
            exit(EXIT_FAILURE);
        }
	sched_setscheduler(getpid(), SCHED_FIFO, &s);		//sets policy to FIFO
        printf("Scheduling policy has been changed to SCHED_FIFO\n");
	printf("The scheduling policy of the current process is: %d\n", sched_getscheduler(getpid()));
    }
    else if (choice == 1){
        if (sched_setscheduler(getpid(), SCHED_RR, &s) == -1) {
            perror("Error changing scheduling policy");
            exit(EXIT_FAILURE);
        }
        sched_setscheduler(getpid(), SCHED_RR, &s);		//sets policy to RR
        printf("Scheduling policy has been changed to SCHED_RR\n");
	printf("The scheduling policy of the current process is: %d\n", sched_getscheduler(getpid()));
    }
}
