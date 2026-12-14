/* 
Program Number: 2
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program creates 5 new files and runs an infinite loop in the background, so that we can inspect the file descriptor.
*/

#include<stdio.h>		//for printf()
#include<fcntl.h>		//for creat()
int main(){
    	int rtv1 = creat("f1",0744);
    	int rtv2 = creat("f2",0744);
    	int rtv3 = creat("f3",0744);
    	int rtv4 = creat("f4",0744);
    	int rtv5 = creat("f5",0744);
    	printf("\nfd1 = %d\nfd2 = %d\nfd3 = %d\nfd4 = %d\nfd5 = %d\n",rtv1,rtv2,rtv3,rtv4,rtv5);
    	while (1){}
}
/*	
	./a.out & 		& will make it run in the background, it returns the pid
	ls -l /proc/<pid>/fd	will list down the contents of the file descriptor table
	kill <pid>		kills the process
*/
