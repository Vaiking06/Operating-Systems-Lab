/*
Program Number: 43
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 10/05/2025
Description: This program sends messages to the message queue. 
	     Can be checked using $ipcs -q
*/

#include <sys/msg.h>	//for msgget(), msgsend() and ftok()
#include <stdio.h>
#include <string.h>	//for strcpy()

struct my_msg
{
    long mtype;
    char mtext[80];
};

int main()
{
    key_t key = ftok(".", 'a');
    int msqid = msgget(key, IPC_CREAT | 0666);
    // printf("%d\n", msqid);

    struct my_msg msg;
    msg.mtype = 10;
    char text[80];
    printf("Enter message:\n");
    scanf("%[^\n]s", text);

    strcpy(msg.mtext, text);
    
    (msgsnd(msqid, (struct msgbuf *)&msg, 80, 0) == -1) ? printf("Message send failed.\n") : printf("Message sent successfully.\n");

    return (0);
}
