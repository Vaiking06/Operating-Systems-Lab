/*
Program Number: 62
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 12/05/2025
Description: This program ignores SIGINT first, then resets
	     to default behaviour, using sigaction syscall.
*/

#include <stdio.h>
#include <unistd.h>		//for sleep()
#include <signal.h>		//for sigaction(), SIG_DFL, SIGINT
#include <string.h>		//for memset()

int main(){
    struct sigaction act;
    
    memset(&act,0,sizeof(act));
    act.sa_handler = SIG_IGN;
    printf("Ignoring SIGINT\n");
    sigaction(SIGINT,&act,NULL);
    sleep(7);
    
    memset(&act,0,sizeof(act));
    act.sa_handler = SIG_DFL;
    printf("\nDefault of SIGINT\n");
    sigaction(SIGINT,&act,NULL);
    sleep(7);
    
    return(0);
}
