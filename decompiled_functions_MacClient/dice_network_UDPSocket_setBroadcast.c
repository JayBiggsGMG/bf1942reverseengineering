/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::setBroadcast
 * Entry: 00273f18
 * Naming: semantic
 */


/* dice::network::UDPSocket::setBroadcast(unsigned short) */

undefined8 __thiscall dice::network::UDPSocket::setBroadcast(UDPSocket *this,ushort param_1)

{
  ulonglong uVar1;
  int iVar3;
  undefined8 uVar2;
  uint local_30 [2];
  undefined1 uStack_28;
  undefined1 local_27;
  ushort local_26;
  undefined4 local_24;
  
  uVar1 = -(longlong)(short)param_1 | (longlong)(short)param_1;
  this[0x19] = (UDPSocket)((byte)(uVar1 >> 0x18) >> 7);
  local_30[0] = (uint)uVar1 >> 0x1f;
  iVar3 = _setsockopt(*(int *)(this + 4),0xffff,0x20,local_30,1);
  if (iVar3 == 0) {
    if (this[0x19] != (UDPSocket)0x0) {
      _memset(&uStack_28,0,0x10);
      local_24 = 0xffffffff;
      local_27 = 2;
      local_26 = param_1;
      _memcpy(this + 8,&uStack_28,0x10);
    }
    uVar2 = 1;
  }
  else {
    this[0x19] = (UDPSocket)0x0;
    uVar2 = 0;
  }
  return uVar2;
}


