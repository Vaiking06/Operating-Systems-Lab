/*
Program Number: 56
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 12/05/2025
Description: This program measures time taken to execute 100 getppid() syscalls, using a time stamp counter.
*/

#include <unistd.h>		//for getppid()
#include <stdio.h>

unsigned long long rdtsc()
{
    unsigned long long dst;
    __asm__ __volatile__("rdtsc" : "=A"(dst));
    return dst;
}

int main()
{
    long long start, end;
    start = rdtsc();

    for (int i = 1; i <= 100; i++)
    {
        getppid();
    }

    end = rdtsc();
    long long int duration = end - start;

    // 2600.00 MHZ is the cpu MHZ from /proc/cpuinfo
    printf("Time taken for 100 getppid system calls: %llu clock cycles\n", duration);
    printf("Time taken for 100 getppid system calls: %f seconds\n", duration / (2600.00 * 1e6));
    return 0;
}
