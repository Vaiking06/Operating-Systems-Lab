/* 
Program Number: 27
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program prints the maximum and minimum real-time priority.
*/


#include <stdio.h>
#include <sched.h>		//to get priority

int main(){
	printf("Maximum Real-Time FIFO priority is %d\n", sched_get_priority_max(SCHED_FIFO));
	printf("Minimum Real-Time FIFO priority is %d\n", sched_get_priority_min(SCHED_FIFO)); 
    	
    	//if we use SCHED_RR, we get the max and min priority for Round Robin
    	 
	return 0;
}
