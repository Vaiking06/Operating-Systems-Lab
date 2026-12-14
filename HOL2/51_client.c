/*
Program Number: 51
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 11/05/2025
Description: This program communicates between 2 machines using sockets
*/

#include <stdio.h>
#include <unistd.h>		//f0or write(), read() and close()
#include <arpa/inet.h>	//for htons(), inet_addr() and struct sockaddr_in serv

int main()
{
    struct sockaddr_in serv;
    int sd;

    sd = socket(AF_INET, SOCK_STREAM, 0);
    serv.sin_family = AF_INET;
    serv.sin_addr.s_addr = inet_addr("127.0.0.1");
    serv.sin_port = htons(5000);

    connect(sd, (struct sockaddr *)&serv, sizeof(serv));
    
    // read/write
    char buf[100];
    int ret;
    write(1, "Sending message to server...\n", sizeof("Sending message to server...\n"));
    write(sd, "Message From client\n", sizeof("Message From client\n"));
    write(1, "Sent!\nPress return key to read...\n", sizeof("Sent!\nPress return key to read...\n"));
    getchar();
    ret = read(sd, buf, sizeof(buf));
    write(1, buf, ret);
    
    close(sd);

    return (0);
}
