/* 
Program Number: 30
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 31/03/2025
Description: This program executes a task at a specific time using a daemon process.
*/

# include <stdio.h>
# include <unistd.h>
# include <sys/stat.h>
# include <stdlib.h>
// daemon process runs in the backround independent of the terminal, and does not terminate even if user is logged out.
int main(){
    int x = fork();
    
    if (x > 0){	
        printf("Daemon process ID is : %d\n", x);// parent process
        exit(0);            		// parent process exits immediately
        				// this ensures the child process(daemon) is not attached to terminal
    }
    else if (x < 0){
        printf("Error in fork");	// error in fork
    }

    setsid();           		// creates a new session and makes the process the leader of that session
    					// this ensures that the process does not kill itself if the user logs out
    chdir("/");         		// changes the directory to / 
    					// this prevents the daemon process from blocking the directories
    umask(0);           		// sets the creation mask to 0
    					// ensures that files created by daemon do not have unexpected permissions
    close(STDIN_FILENO);
    close(STDOUT_FILENO);
    close(STDERR_FILENO);
    					// preventts the daemon from accidently writing output to the terminal
    while(1){
        continue;
    }
    					// while loop makes sure that the daemon runs forever
    					// we can kill the the daemon process using kill -15 <pid>
    return 1;
}
