/*
Program Number: 58
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 12/05/2025
Description: This program creates 3 threads and prints their IDs
*/

#include <pthread.h>	//for pthread_create() and pthread_join()
#include <stdio.h>

void show_thread(void)
{
    printf("This thread's ID is: %ld\n", pthread_self());
}

int main()
{
    pthread_t t1, t2, t3;

    pthread_create(&t1, NULL, (void *)show_thread, NULL);
    pthread_create(&t2, NULL, (void *)show_thread, NULL);
    pthread_create(&t3, NULL, (void *)show_thread, NULL);
    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);
    return 0;
}

//to compile
// gcc 58.c -lpthread
