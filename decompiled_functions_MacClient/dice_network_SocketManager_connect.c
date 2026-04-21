/*
 * Program: Battlefield 1942
 * Function: dice::network::SocketManager::connect
 * Entry: 00273884
 * Naming: semantic
 */


/* dice::network::SocketManager::connect(std::string const&, __bool8) */

UDPSocket * __thiscall
dice::network::SocketManager::connect(undefined8 param_1_00,byte *param_1,undefined1 param_3)

{
  ulonglong uVar1;
  UDPSocket *this;
  int iVar2;
  char cVar3;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  
  this = operator_new(0x34);
  if (this != (UDPSocket *)0x0) {
    UDPSocket::UDPSocket(this);
  }
  _memset(auStack_30,0,0x11);
  local_20 = 0x10;
  if (((ulonglong)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)*param_1 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar1 == 0) {
    cVar3 = '\0';
  }
  else {
    iVar2 = (**(code **)(*(int *)this + 0x24))(this,param_1,auStack_30,0);
    if (iVar2 == 0) {
      cVar3 = UDPSocket::connect(this,auStack_30,param_3);
    }
    else {
      cVar3 = '\0';
    }
  }
  if (cVar3 == '\0') {
    if (this != (UDPSocket *)0x0) {
      (**(code **)(*(int *)this + 0x44))(this);
    }
    this = (UDPSocket *)0x0;
  }
  return this;
}


