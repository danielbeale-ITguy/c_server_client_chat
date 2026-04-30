#include <stdio.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>



int main(){

    int server_socket;
    int socket_binding;
    int listening;
    struct sockaddr_in network_address;
    //struct sockaddr_in peer_address;
    int accepting;

    //int socket(int domain, int type, int protocol);
    server_socket = socket(AF_INET,SOCK_STREAM,0);

    // checking if the socket was created
    if (server_socket < 0){
        printf("Server socket not Created\n");
    }
    printf("server socket Created!!!\n");

    // information for the network address struct
    network_address.sin_family = AF_INET;
    network_address.sin_port = htons(8080);
    inet_pton(AF_INET,"127.0.0.1",&network_address.sin_addr);
   
    // peer socket struct





    // binding the socket, needs to be done before you can listen


    socket_binding = bind(server_socket,(struct sockaddr*)&network_address, sizeof(network_address));



    //checking if the socket binded
    if (socket_binding < 0){
        printf("Server socket has not binded\n");

    }else {

        printf("Socket binded!!!\n");
    }

    // listening on the socket needs to be done before you can accept a connection

    listening = listen(server_socket,10);


    if (listening < 0){
        printf("Server socket isn't listening\n");

    }else {

        printf("Socket Listening!!!\n");
    }


    accepting = accept(server_socket,NULL,NULL);

    if (accepting < 0){
        printf("Server socket isn't accepting\n");

    }else {

        printf("Socket accepted!!!\n");
    }



    return 0;
}