/*
Program Number: 44
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 10/05/2025
Description: This program receives messages from the message queue. 
	     a. With 0 as a flag
	     b. With IPC_NOWAIT as a flag
*/

#include <sys/msg.h>	//for msgget(), msgrcv(), ftok()
#include <stdio.h>

struct my_msg
{
    long mtype;
    char mtext[80];
};

int main()
{
    key_t key = ftok(".", 'a');

    struct my_msg msg;
    int type;
    int msqid = -1;

    int choice = -1;
    printf("Choose a flag:\n1.) Use 0 as flag\n2.) Use IPC_NOWAIT as flag\n=> ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        msqid = msgget(key, 0);

        printf("Enter message type:\n");
        scanf("%d", &type);

        if (msgrcv(msqid, (struct msgbuf *)&msg, 80, type, 0) == -1)
        {
            printf("No message\n");
        }
        else
        {
            printf("Message - %s \n", msg.mtext);
        }

        break;
    case 2:
        msqid = msgget(key, 0);

        printf("Enter message type:\n");
        scanf("%d", &type);

        if (msgrcv(msqid, (struct msgbuf *)&msg, 80, type, IPC_NOWAIT) == -1)
        {
            printf("No message\n");
        }
        else
        {
            printf("Message - %s \n", msg.mtext);
        }

        break;
    default:
        printf("Invalid choice\n");
        break;
    }

    return (0);
}
