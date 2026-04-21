/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::stringToAddress
 * Entry: 002743e4
 * Naming: semantic
 */


/* dice::network::UDPSocket::stringToAddress(std::string const&, sockaddr_in*) */

undefined8 __thiscall
dice::network::UDPSocket::stringToAddress(UDPSocket *this,string *param_1,sockaddr_in *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  in_addr_t iVar3;
  undefined2 local_20 [2];
  undefined4 local_1c;
  uint local_18;
  char *local_14;
  char *pcVar4;
  
  local_1c = 0;
  local_18 = 0;
  local_14 = (char *)0x0;
  _memset(param_2,0,0x10);
  (**(code **)(*(int *)this + 0x20))(this,param_1,&local_1c,local_20);
  uVar1 = (ulonglong)(LZCOUNT((uint)((byte)local_1c._0_1_ >> 7)) << 0x20) >> 0x25;
  uVar2 = local_18;
  if (uVar1 != 0) {
    uVar2 = (byte)local_1c._0_1_ & 0x7f;
  }
  if (uVar2 == 0) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  else {
    pcVar4 = local_14;
    if (uVar1 != 0) {
      pcVar4 = (char *)((int)&local_1c + 1);
    }
    iVar3 = _inet_addr(pcVar4);
    *(in_addr_t *)(param_2 + 4) = iVar3;
  }
  param_2[1] = (sockaddr_in)0x2;
  *(undefined2 *)(param_2 + 2) = local_20[0];
  std::string::~string((string *)&local_1c);
  return 1;
}


