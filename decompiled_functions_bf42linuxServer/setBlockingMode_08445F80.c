// Original: setBlockingMode
// Cleaned: setBlockingMode
// Address: 0x08445F80


/* dice::network::UDPSocket::setBlockingMode(bool) */

bool __thiscall dice::network::UDPSocket::setBlockingMode(UDPSocket *this,bool param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_EDX;
  
  uVar1 = fcntl(*(int *)(this + 4),3,0);
  if (param_1) {
    uVar1 = uVar1 & 0xfffff7ff;
  }
  else {
    uVar1 = uVar1 | 0x800;
  }
  iVar2 = fcntl(*(int *)(this + 4),4,uVar1,extraout_EDX);
  if (iVar2 == 0) {
    this[0x2b] = (UDPSocket)param_1;
  }
  return iVar2 == 0;
}

