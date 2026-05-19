
#include "../../include/network/network.h"

namespace libnetwork {
    /* TcpSocket具体实现 */
    TcpSocket::TcpSocket(const std::string& host, int port) {
        //printf("TcpSocket constructor\n");
    }
    
    TcpSocket::~TcpSocket() {
        //printf("TcpSocket destructor\n");
    }
    bool TcpSocket::connect() {
        //printf("TcpSocket connect\n");
        return true;
    }
    void TcpSocket::disconnect() {
        //printf("TcpSocket disconnect\n");
    }
    int TcpSocket::send(const std::string& data) {
        //printf("TcpSocket send\n");
        return 0;
    }
    std::string TcpSocket::receive(char* buffer) {
        //printf("TcpSocket receive\n");
        return "";
    }

    /* UdpSocket具体实现 */
    UdpSocket::UdpSocket(const std::string& host, int port) {
        //printf("UdpSocket constructor\n");
    }
    UdpSocket::~UdpSocket() {
        //printf("UdpSocket destructor\n");
    }
    bool UdpSocket::connect() {
        //printf("UdpSocket connect\n");
        return true;
    }
    void UdpSocket::disconnect() {
        //printf("UdpSocket disconnect\n");
    }
    int UdpSocket::send(const std::string& data) {
        //printf("UdpSocket send\n");
        return 0;
    }
    std::string UdpSocket::receive(char* buffer) {
        //printf("UdpSocket receive\n");
        return "";
    }
}
