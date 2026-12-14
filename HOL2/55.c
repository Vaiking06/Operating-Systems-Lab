/*
Program Number: 55
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 12/05/2025
Description: This program sets a system resource limits using setrlimit syscall
*/

#include <stdio.h>
#include <sys/resource.h>		//fro getrlimit(), setrlimit() and RLIMIT_NICE

// Use sudo.
int main()
{
    struct rlimit rlim;
    printf("Old limits\n");
    getrlimit(RLIMIT_NICE, &rlim);

    printf("Soft - %lu\n", rlim.rlim_cur);
    printf("Hard - %lu\n", rlim.rlim_max);

    rlim.rlim_cur = 2;
    rlim.rlim_max = 3;

    if (setrlimit(RLIMIT_NICE, &rlim) != -1)
    {
        printf("New limits\n");
        getrlimit(RLIMIT_NICE, &rlim);

        printf("Soft - %lu\n", rlim.rlim_cur);
        printf("Hard - %lu\n", rlim.rlim_max);
    }
    else
    {
        perror("Error");
    }

    return(0);
}
