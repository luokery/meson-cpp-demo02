#include <string>
#include <memory>
#include <stdexcept>

namespace libnetwork {
    /* 抽象接口 */
    class ISocket{
        public:
            virtual ~ISocket() = default;
            virtual bool connect() = 0;
            virtual void disconnect() = 0;
            virtual int send(const std::string& data) = 0;
            virtual std::string receive(char* buffer) = 0;
    };

    /* TcpSocket具体实现 */
    class TcpSocket: public ISocket{
    public:
        TcpSocket(const std::string& host, int port);
        ~TcpSocket();
        bool connect() override;
        void disconnect() override;
        int send(const std::string& data) override;
        std::string receive(char* buffer) override;

    private:
        std::string m_host;
        int m_port;
        //struct socket_handle* hSocket;
    };
    /* UdpSocket具体实现 */
    class UdpSocket: public ISocket{
    public:
        UdpSocket(const std::string& host, int port);
        ~UdpSocket();
        bool connect() override;
        void disconnect() override;
        int send(const std::string& data) override;
        std::string receive(char* buffer) override;
        
    private:
        //struct socket_addr* m_addr;
        std::string m_host;
        int m_port;      
    };

    //添加SocketType枚举定义
    enum class SocketType {
        Tcp,
        Udp
    };

    /* 工厂模式 */
    class SocketFactory{
        public:
            // 创建Socket
            static std::unique_ptr<ISocket> CreateSocket(SocketType type, const std::string& host, int port){
                switch(type){
                    case SocketType::Tcp:
                        return std::make_unique<TcpSocket>(host, port);
                    case SocketType::Udp:
                        return std::make_unique<UdpSocket>(host, port);
                    default: throw std::invalid_argument("Invalid socket type");
                }
            }

            // 创建无效的Socket, 后续设置host和port
            static std::unique_ptr<ISocket> CreateSocketInvalid(SocketType type){
                switch(type){
                    case SocketType::Tcp:
                        return std::make_unique<TcpSocket>("127.0.0.1", -1);
                    case SocketType::Udp:
                        return std::make_unique<UdpSocket>("127.0.0.1", -1);
                    default: throw std::invalid_argument("Invalid socket type");
                }
            }
    };

    /* 建造者模式 */
    class SocketBuilder{
        public:
            SocketBuilder& setType(SocketType type) {m_type = type; return *this;};
            SocketBuilder& setHost(const std::string& host) {m_host = host; return *this;};
            SocketBuilder& setPort(int port) {m_port = port; return *this;};

            std::unique_ptr<ISocket> build() const {

                if(m_host.empty() || m_port < 0){
                    throw std::invalid_argument("Invalid host or port");
                }

                if(m_type == SocketType::Tcp){
                    return std::make_unique<TcpSocket>(m_host, m_port);
                }
                else if(m_type == SocketType::Udp){
                    return std::make_unique<UdpSocket>(m_host, m_port); 
                }
                else{
                    throw std::invalid_argument("Invalid socket type");
                }
            }
        private:
            SocketType m_type;
            std::string m_host;
            int m_port;
    };
}

