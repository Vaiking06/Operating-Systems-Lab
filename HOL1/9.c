/* 
Program Number: 9
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program to print various details about a given file.
	a. Inode
	b. Number of hard links
	c. UID
	d. GID
	e. Size
	f. Block size
	g. Number of blocks
	h. Time of last access
	i. Time of last modification
	j. Time of last change
*/

#include<stdio.h>		//for printf() and scanf()
#include<sys/stat.h>		//to use stat()

int main(){
    char filename[100];
    printf("Enter file name: ");
    scanf("%s",filename);
    struct stat file;
    stat(filename,&file);             // get the required data
        
    //printing the data
    printf("\e[40m\e[37m\e[1m+--------------------------+-----------+\e[0m\n");
    printf("\e[40m\e[37m\e[1m|\e[47m\e[30m           Metadata of File           \e[40m\e[37m|\e[0m\n");
    printf("\e[40m\e[37m\e[1m+--------------------------+-----------+\e[0m\n");
    printf("\e[40m\e[37m\e[1m|\e[103m\e[30mInode number              \e[40m\e[37m|\e[102m\e[30m %ld   \e[40m\e[37m|\e[0m\n",file.st_ino);
    printf("\e[40m\e[37m\e[1m+--------------------------+-----------+\e[0m\n");
    printf("\e[40m\e[37m\e[1m|\e[103m\e[30mNumber of hard links      \e[40m\e[37m|\e[102m\e[30m %ld         \e[40m\e[37m|\e[0m\n",file.st_nlink);
    printf("\e[40m\e[37m\e[1m+--------------------------+-----------+\e[0m\n");
    printf("\e[40m\e[37m\e[1m|\e[103m\e[30mUID                       \e[40m\e[37m|\e[102m\e[30m %d      \e[40m\e[37m|\e[0m\n", file.st_uid);
    printf("\e[40m\e[37m\e[1m+--------------------------+-----------+\e[0m\n");
    printf("\e[40m\e[37m\e[1m|\e[103m\e[30mGID                       \e[40m\e[37m|\e[102m\e[30m %d      \e[40m\e[37m|\e[0m\n", file.st_gid);
    printf("\e[40m\e[37m\e[1m+--------------------------+-----------+\e[0m\n");
    printf("\e[40m\e[37m\e[1m|\e[103m\e[30mSize                      \e[40m\e[37m|\e[102m\e[30m %ld        \e[40m\e[37m|\e[0m\n", file.st_size);
    printf("\e[40m\e[37m\e[1m+--------------------------+-----------+\e[0m\n");
    printf("\e[40m\e[37m\e[1m|\e[103m\e[30mBlock size                \e[40m\e[37m|\e[102m\e[30m %ld      \e[40m\e[37m|\e[0m\n", file.st_blksize);
    printf("\e[40m\e[37m\e[1m+--------------------------+-----------+\e[0m\n");
    printf("\e[40m\e[37m\e[1m|\e[103m\e[30mNumber of Blocks          \e[40m\e[37m|\e[102m\e[30m %ld         \e[40m\e[37m|\e[0m\n", file.st_blocks);
    printf("\e[40m\e[37m\e[1m+--------------------------+-----------+\e[0m\n");
    printf("\e[40m\e[37m\e[1m|\e[103m\e[30mTime of last access       \e[40m\e[37m|\e[102m\e[30m %ld\e[40m\e[37m|\e[0m\n", file.st_atime);
    printf("\e[40m\e[37m\e[1m+--------------------------+-----------+\e[0m\n");
    printf("\e[40m\e[37m\e[1m|\e[103m\e[30mTime of last modification \e[40m\e[37m|\e[102m\e[30m %ld\e[40m\e[37m|\e[0m\n", file.st_mtime);
    printf("\e[40m\e[37m\e[1m+--------------------------+-----------+\e[0m\n");
    printf("\e[40m\e[37m\e[1m|\e[103m\e[30mTime of last change       \e[40m\e[37m|\e[102m\e[30m %ld\e[40m\e[37m|\e[0m\n", file.st_ctime);
    printf("\e[40m\e[37m\e[1m+--------------------------+-----------+\e[0m\n");
}
