// Original: createSocket
// Cleaned: createSocket
// Address: 0x08445A40


/* dice::network::SocketManager::createSocket() */

UDPSocket * dice::network::SocketManager::createSocket(void)

{
  char cVar1;
  UDPSocket *this;
  
  this = operator_new(0x34);
  UDPSocket::UDPSocket(this);
  cVar1 = UDPSocket::create(this,false);
  if (cVar1 == '\0') {
    if (this != (UDPSocket *)0x0) {
      (**(code **)(*(int *)this + 0x44))(this);
    }
    this = (UDPSocket *)0x0;
  }
  return this;
}

