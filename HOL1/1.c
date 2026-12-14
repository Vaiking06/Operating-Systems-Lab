/* 
Program Number: 1
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program will implement soft link, hard link and a FIFO file using system calls
*/

#include<stdio.h>		//for printf() and scanf()
#include<unistd.h>		//for simlink() and link()
#include<sys/stat.h>		//for mknod()
int main(){
    	int n;
    	printf("1. Soft link\n2. Hard link\n3. FIFO\n");	//obtain user's choice
    	printf("Enter choice: ");
    	scanf("%d", &n);
	if (n==1){ 
	
		/*This if block is to create soft link
		Soft Link creates a pointer to the location of the file
		we can use the soft link to make changes, and it will change the original file
		if the original file is deleted, then the soft link becomes invalid*/
		
            	char og_file[1024], soft_file[1024];
            	printf("Enter the original file name: ");	//get original file name
            	scanf("%s", og_file);
            	printf("Enter the soft link file name: ");	//get name of link (use a  new name)
            	scanf("%s", soft_file);
            	int rtv = symlink(og_file, soft_file);		//-1->error	0->successful
            	if (rtv!=0)
            		printf("\e[31m\e[1mCould not create Soft Link \e[0m\n");
            	else
            		printf("\e[32m\e[1mSuccesfully created a Soft Link file \e[0m\n");
            	printf("Returned Value is %d\n", rtv);
    	}
        else if (n==2){
        
        	/*This if block is to create hard link
		Hard Link creates a reference to the file in the same file system
		We can use the hard link to make changes, and it will change the original file
		Even if the original file is deleted, the hard link continues to exist*/
		
            	char og_file[1024], hard_file[1024];
            	printf("Enter the original file name: ");	//get original file name
            	scanf("%s", og_file);
            	printf("Enter the Hard link file name: ");	//get name of link (use a  new name)
            	scanf("%s", hard_file);
            	int rtv = link(og_file, hard_file);		//-1->error	0->successful
            	if (rtv!=0)
            		printf("\e[31m\e[1mCould not create Hard Link \e[0m\n");
            	else
            		printf("\e[32m\e[1mSuccesfully created a Hard Link file \e[0m\n");
            	printf("Returned Value is %d\n", rtv);
        }
        else if (n==3){
        	/*This if block is to create hard link
        	Given a new filename, a FIFO file will be created in that name
        	They can be accessed by open(), read9) and write()*/
        	
            	char fifo_file[1024];
            	printf("Enter the FIFO file name: ");		//get name of FIFO file (use a  new name)
            	scanf("%s", fifo_file);
            	int rtv = mknod(fifo_file, S_IFIFO | 0666, 0); 
            	//instead of S_IFIFO, you can directly use the value 0010000 (octal) for FIFO creation
            	// mkfifo library function -> mknod
            	if (rtv!=0)
            		printf("\e[31m\e[1mCould not create FIFO file \e[0m\n");
            	else
            		printf("\e[32m\e[1mSuccesfully created a FIFO file \e[0m\n");
            	printf("Returned Value is %d\n", rtv);
            	
        }
        else{
            printf("\e[31m\e[1mWrong choice\e[0m\n");
    	}
    return 0;   
}
