// Original: stringToAddress
// Cleaned: stringToAddress
// Address: 0x084461E0


/* dice::network::UDPSocket::stringToAddress(std::string const&, sockaddr_in*) */

undefined4 __thiscall
dice::network::UDPSocket::stringToAddress(UDPSocket *this,string *param_1,sockaddr_in *param_2)

{
  int *piVar1;
  int iVar2;
  in_addr_t iVar3;
  ushort local_2e [9];
  char *local_1c [4];
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_1c[0] = &DAT_0871273c;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  (**(code **)(*(int *)this + 0x20))(this,param_1,local_1c,local_2e);
  if (*(int *)(local_1c[0] + -0xc) == 0) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  else {
    local_1c[0][*(int *)(local_1c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    iVar3 = inet_addr(local_1c[0]);
    *(in_addr_t *)(param_2 + 4) = iVar3;
  }
  *(undefined2 *)param_2 = 2;
  *(ushort *)(param_2 + 2) = local_2e[0] >> 8 | local_2e[0] << 8;
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return 1;
}

