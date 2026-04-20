/*
 * Program: Battlefield 1942
 * Function: dice::network::SocketManager::listen
 * Entry: 002737dc
 * Naming: semantic
 */


/* dice::network::SocketManager::listen(std::string const&, __bool8) */

UDPSocket * __thiscall
dice::network::SocketManager::listen(undefined8 param_1_00,string *param_1,undefined1 param_3)

{
  UDPSocket *this;
  char cVar1;
  string asStack_20 [32];
  
  this = operator_new(0x34);
  if (this != (UDPSocket *)0x0) {
    UDPSocket::UDPSocket(this);
  }
  std::string::string(asStack_20,param_1);
  cVar1 = UDPSocket::listen(this,asStack_20,param_3);
  std::string::~string(asStack_20);
  if (cVar1 == '\0') {
    if (this != (UDPSocket *)0x0) {
      (**(code **)(*(int *)this + 0x44))(this);
    }
    this = (UDPSocket *)0x0;
  }
  return this;
}


