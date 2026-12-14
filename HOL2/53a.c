/*
Program Number: 53
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 12/05/2025
Description: This program sets an interval timer for 10s and 10us.
	     a. Use ITIMER_REAL
*/
#include <stdio.h>
#include <sys/time.h>	//for struct itimerval it and setitimer(ITIMER_REAL, &it, NULL)
#include <signal.h>	// for signal(SIGALRM, handler)

void handler()
{
    printf("Signal received\n");
}

int main()
{
    struct itimerval it;
    signal(SIGALRM, handler);

    /* Time to the next timer expiration.  */
    it.it_value.tv_sec = 10;
    it.it_value.tv_usec = 10;

    /* Value to put into `it_value' when the timer expires.  */
    it.it_interval.tv_sec = 10;
    it.it_interval.tv_usec = 10;

    setitimer(ITIMER_REAL, &it, NULL);

    while (1)
    {
    }
}
