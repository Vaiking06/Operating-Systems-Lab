CC = gcc

server: server.c
	$(CC) -Wall -pthread -o srvr server.c
	clear
	./srvr
client: client.c
	$(CC) -o clnt client.c
	./clnt
clear: courses.txt enrollments.txt users.txt
	rm courses.txt
	rm enrollments.txt
	rm users.txt
	clear	
