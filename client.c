#include <stdio.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>


int main(){

    int client_socket;
    int client_socket_connection;

    //struct for ip address and port assign later 
    struct sockaddr_in server_address;
    


    //call socket function and saves it to client socker varaible
    
    client_socket = socket(AF_INET,SOCK_STREAM,0);

    //checks if the socket was actually created
    if (client_socket < 0){
        printf("client socket not Created\n");

    } else {
        printf("client socket Created!!!\n");
    }

    //defining part of the sockaddr struct
    server_address.sin_port = htons(8080);
    server_address.sin_family = AF_INET;
    inet_pton(AF_INET,"127.0.0.1",&server_address.sin_addr);   


    client_socket_connection = connect(client_socket, (struct sockaddr*)&server_address, sizeof(server_address));

    if (client_socket_connection < 0){

        printf("Connection failed\n");
    } else{
        printf("connection Successfull\n");
    }




    return 0;
}