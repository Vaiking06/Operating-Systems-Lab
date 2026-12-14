/* 
Program Number: 16
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program performs mandatory locking
	     a. Write lock
	     b. Read lock
*/

#include <stdio.h>		//for printf() and scanf()
#include <unistd.h>		//for close()
#include <fcntl.h>		//for reading and locking
int main(){
    //int fd = open(argv[1], O_RDWR);
    printf("1. read lock\n2. write lock\nEnter choice: ");
    int n;
    scanf("%d", &n);

    if(n == 1){			 //if we want to read lock

        char file_name[100];
        printf("Enter file name to lock: \n");
        scanf("%s", file_name);

        struct flock lock;			//lock is an object of the flock struct
        lock.l_start = 0;			//specifies offset of start of the region to which the lock is applied
        lock.l_len = 0;				//length of region to be locked. (0 is special => end of file)
        lock.l_whence = SEEK_SET;		//offset from beginning of file position 0
        lock.l_type = F_RDLCK;			//type is read lock

        int fd = open(file_name, O_RDONLY, 0744);	//opemn file in read only mode
        printf("Before read lock\n");

        int res = fcntl(fd, F_SETLKW, &lock);	//read lock the file
        if (res < 0){
            printf("\e[31m\e[1mLock unsuccessful\e[0m\n");
            return 0;
        }

        printf("\e[33m\e[1mLocked\e[0m\n");

        getchar();				//dummy input for waiting
        getchar();
        printf("Unlocking\n");

        lock.l_type = F_UNLCK;			//type is unlock
        fcntl(fd, F_SETLKW, &lock);  		//unlock the file
        printf("\e[32m\e[1mUnlocked successfully\e[0m\n");

        close(fd);
    }
    else if(n == 2){				//if we want to write lock

        char file_name[100];
        printf("Enter name: \n");
        scanf("%s", file_name);

        struct flock lock;
        lock.l_start = 0;
        lock.l_len = 0;
        lock.l_whence = SEEK_SET;
        lock.l_type = F_WRLCK;			//type is write lock

        int fd = open(file_name, O_WRONLY, 0744);	//open file in read only mode
        printf("Before write lock\n");
        
        int res = fcntl(fd, F_SETLKW, &lock);
        if (res < 0){
            printf("\e[31m\e[1mLock unsuccessful\e[0m\n");
            return 0;
        }
        
        printf("\e[33m\e[1mLocked\e[0m\n");

        getchar();
        getchar();
        printf("Unlocking\n");

        lock.l_type = F_UNLCK;
        fcntl(fd, F_SETLKW, &lock);  
        printf("\e[32m\e[1mUnlocked successfully\e[0m\n");

        close(fd);
    }
    else{
        printf("\e[31m\e[1mInvalid choice\e[0m\n");
    }
    return 0;
}
