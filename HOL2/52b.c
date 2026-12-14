/*
Program Number: 52
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 11/05/2025
Description: This program creates a concurrent server
	     b. Use pthread_create
*/

#include <stdio.h>
#include <unistd.h>		//for write() and close()
#include <stdbool.h>		//for bool
#include <pthread.h>		//for pthread_create() and pthread_exit()
#include <arpa/inet.h>		//for socket(), inet_addr(), htons(), accept(), listen(), bind(), AF_INET, SOCK_STREAM and struct sockaddr_in

void *connection(void *nsd)
{
    int nsfd = *(int *)nsd;
    write(nsfd, "Message From server\n", sizeof("Message From server\n"));
}

int main()
{
    struct sockaddr_in server, client;
    int sd, nsd, clientLen;
    pthread_t threads;
    bool result;
    sd = socket(AF_INET, SOCK_STREAM, 0);

    // Keeping localhost as the server address , same as client for demo purpose
    server.sin_family = AF_INET;
    server.sin_addr.s_addr = inet_addr("127.0.0.1");
    server.sin_port = htons(5555);

    bind(sd, (struct sockaddr *)&server, sizeof(server));
    listen(sd, 5);

    write(1, "Waiting for the client.....\n", sizeof("Waiting for the client.....\n"));

    while (1)
    {
        clientLen = sizeof(client);
        nsd = accept(sd, (struct sockaddr *)&client, &clientLen);

        write(1, "Connected to the client.....\n", sizeof("Connected to the client.....\n"));
        if (pthread_create(&threads, NULL, (void *)connection, (void *)&nsd) < 0)
        {
            perror("could not create thread");
            return 1;
        }
    }
    pthread_exit(NULL);
    close(sd);
    return 0;
}
