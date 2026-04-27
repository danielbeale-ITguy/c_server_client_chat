#include <stdio.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>



int main(){

    int server_socket;
    
    int socket_binding;
    struct sockaddr_in network_address;
    int listening;


    //int socket(int domain, int type, int protocol);
    server_socket = socket(AF_INET,SOCK_STREAM,0);

    // checking if the socket was created
    if (server_socket < 0){
        printf("Server socket not Created\n");
    }
    printf("server socket Created!!!\n");

    // information for the network address struct
    network_address.sin_family = AF_INET;
    network_address.sin_port = 8080;
    inet_pton(AF_INET,"127.0.0.1",&network_address.sin_addr);

    // binding the socket, needs to be done before you can listen

    socket_binding = bind(server_socket,(struct sockaddr*)&network_address, sizeof(network_address));

    //checking if the socket binded
    if (socket_binding < 0){
        printf("Server socket has not binded\n");

    }else {

        printf("Socket binded!!!\n");
    }
    // listening on the socket needs to be done before you can accept a connection

    //listening = listen(server_socket,10)


    return 0;
}