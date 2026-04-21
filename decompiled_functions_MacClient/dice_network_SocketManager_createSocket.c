/*
 * Program: Battlefield 1942
 * Function: dice::network::SocketManager::createSocket
 * Entry: 00273984
 * Naming: semantic
 */


/* dice::network::SocketManager::createSocket() */

UDPSocket * dice::network::SocketManager::createSocket(void)

{
  UDPSocket *this;
  char cVar1;
  
  this = operator_new(0x34);
  if (this != (UDPSocket *)0x0) {
    UDPSocket::UDPSocket(this);
  }
  cVar1 = UDPSocket::create(this,0);
  if (cVar1 == '\0') {
    if (this != (UDPSocket *)0x0) {
      (**(code **)(*(int *)this + 0x44))(this);
    }
    this = (UDPSocket *)0x0;
  }
  return this;
}


