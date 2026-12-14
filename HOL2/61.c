/*
Program Number: 61
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 12/05/2025
Description: This program catches the following signals using sigaction
	a. SIGSEGV
	b. SIGINT
	c. SIGFPE
*/

#include <signal.h>
#include <stdio.h>
#include <stdlib.h>		//for exit()
#include <string.h>		//memset()

void catch (int sig){
    printf("Signal Caught - %d\n", sig);
    exit(0);
}

int main(){
    int choice = 0;
    printf("1. SIGSEGV\n2. for SIGINT\n3. SIGFPE\nEnter Choice: ");
    scanf("%d", &choice);

    struct sigaction ac;
    memset(&ac, 0, sizeof(ac));
    ac.sa_handler = catch;

    if (choice == 1){
        sigaction(SIGSEGV, &ac, NULL);
        char *c = NULL;
        printf("%c", *c);
    }
    else if (choice == 2){
        sigaction(SIGINT, &ac, NULL);
        for (;;);
    }
    else if (choice == 3){
    	sigaction(SIGFPE, &ac, NULL);
        int x;
        //int y = 0;
        //printf("Enter 0 to generate FPE: ");
        //scanf("%d", &y);
        x = 1 / 0;
        printf("%d\n", x);
    }
    return (0);
}
