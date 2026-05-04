class ServerConfig:
    def __init__(self,host,port):
        self.host = host
        self.port = port

    @classmethod
    def default(cls):
        return cls("127.0.0.1", 8080)

    @staticmethod
    def is_valid_port(port):
        return 0<port<=65535

print(ServerConfig.is_valid_port(9000))  

config = ServerConfig.default()
print(f"Host: {config.host}, Port: {config.port}") 
        
