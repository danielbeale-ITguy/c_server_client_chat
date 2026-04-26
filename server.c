#include <stdio.h>
#include <sys/socket.h>



int main(){

    int server_socket;
    //int socket(int domain, int type, int protocol);
    server_socket = socket(AF_INET,SOCK_STREAM,0);

    if (server_socket < 0){
        printf("Server socket not Created\n");

    }
    printf("server socket Created!!!\n");


    return 0;
}