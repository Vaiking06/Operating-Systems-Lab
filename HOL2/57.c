/*
Program Number: 57
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 12/05/2025
Description: This program prints the system limitations for
	a. Maximum length of arguments in the exec family of functions.
	b. Maximum number of simultaneous processes per user ID.
	c. Number of clock ticks (jiffies) per second.
	d. Maximum number of open files.
	e. Size of a page.
	f. Total number of pages in physical memory.
	g. Number of currently available pages in physical memory.
*/

#include <stdio.h>
#include <unistd.h>

int main()
{
    printf("---------------------System Limitations---------------------\n");
    printf("Maximum length of the arguments to the exec family of functions: %ld\n", sysconf(_SC_ARG_MAX));
    printf("Maximum number of simultaneous process per user id: %ld\n", sysconf(_SC_CHILD_MAX));
    printf("Maximum number of clock ticks (jiffy) per second: %ld\n", sysconf(_SC_CLK_TCK));
    printf("Maximum number of open files : %ld\n", sysconf(_SC_OPEN_MAX));
    printf("Maximum size of a page in bytes: %ld\n", sysconf(_SC_PAGE_SIZE));
    printf("Total number of pages in the physical memory: %ld\n", sysconf(_SC_PHYS_PAGES));
    printf("Number of currently available pages in the physical memory.: %ld\n", sysconf(_SC_AVPHYS_PAGES));
    return (0);
}
