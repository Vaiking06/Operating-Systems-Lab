#include<stdio.h>		//or printf()
#include<stdlib.h>		//for atoi()

int main(int argc, char *argv[]){
	printf("The sum %d + %d = %d\n", atoi(argv[1]), atoi(argv[2]), atoi(argv[1]) + atoi(argv[2]));
}
