/* 
Program Number: 19
Student Name: R.Vaikunth; Roll Number: IMT2023566
Date: 30/03/2025
Description: This program creates a process in sleeping state.
*/

#include <stdio.h>
#include <unistd.h>

int main() {
    printf("\e[31m\e[1mThe process will go to sleep for 5 secs...\e[0m\n");
    sleep(5);
    printf("\e[32m\e[1mThe process has woken up from sleep\e[0m\n");

    return 0;
}
