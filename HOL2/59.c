/*
Program Number: 59
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 12/05/2025
Description: This program catches the following signals using the signal syscall.
     	a. SIGSEGV
	b. SIGINT
	c. SIGFPE
	d. SIGALRM (using the alarm system call)
	e. SIGALRM (using the setitimer system call)
	f. SIGVTALRM (using the setitimer system call)
	g. SIGPROF (using the setitimer system call)
*/


#include <stdio.h>
#include <stdlib.h>		//for exit()
#include <sys/time.h>	//for setitimer() and itimerval
#include <unistd.h>		//for sleep() and alarm()
#include <signal.h>		//for signal()

void handler1()
{
    printf("Segmentation fault caught\n");
    exit(0);
}

void handler2()
{
    printf("\nSIGINT received\n");
    exit(0);
}

void handler3()
{
    printf("Floating point error caught\n");
    exit(0);
}

void handler(int signum)
{
    printf("Signal received (alarm related)\n");
    exit(0);
}

int main()
{
    int choice, x, y;
    printf("Choose an option:\n1.) SIGSEGV\n2.) SIGINT\n3.) SIGFPE\n4.) SIGALRM (alarm system call)\n5.) SIGALRM (setitimer system call)\n6.) SIGVTALRM (setitimer system call)\n7.) SIGPROF (setitimer system call)\n=> ");
    scanf("%d", &choice);

    struct itimerval it;
    // Set timer value.
    it.it_value.tv_sec = 2;
    it.it_value.tv_usec = 0;

    // Reset value on timer after completion.
    it.it_interval.tv_sec = 2;
    it.it_interval.tv_usec = 0;

    switch (choice)
    {
    case 1:
        signal(SIGSEGV, handler1);

        char *str;
        str = NULL;
        printf("%c\n", *(str + 1));

        printf("No segmentation fault\n");
        break;
    case 2:
        signal(SIGINT, handler2);
        printf("Waiting 5 seconds for SIGINT\n");
        sleep(5);
        break;
    case 3:
        x = 3;
        y = 0;
        signal(SIGFPE, handler3);
        printf("%d\n", x / y);

        printf("No error\n");
        break;
    case 4:
        signal(SIGALRM, handler);

        while (1)
        {
            printf("Alarm set\n");
            alarm(2);
            sleep(3);
        }
        break;
    case 5:
        signal(SIGALRM, handler);
        setitimer(ITIMER_REAL, &it, NULL);

        while (1)
        {
        }
        break;
    case 6:
        signal(SIGVTALRM, handler);
        setitimer(ITIMER_VIRTUAL, &it, NULL);

        while (1)
        {
        }
        break;
    case 7:
        signal(SIGPROF, handler);
        setitimer(ITIMER_PROF, &it, NULL);

        while (1)
        {
        }
        break;

    default:
        printf("Invalid choice\n");
        break;
    }

    return (0);
}
