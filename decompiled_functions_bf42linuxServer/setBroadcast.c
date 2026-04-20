// Original: setBroadcast
// Cleaned: setBroadcast
// Address: 0x08445E40


/* dice::network::UDPSocket::setBroadcast(unsigned short) */

undefined4 __thiscall dice::network::UDPSocket::setBroadcast(UDPSocket *this,ushort param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint local_20;
  undefined4 local_1c;
  
  local_20 = (uint)(param_1 != 0);
  this[0x19] = (UDPSocket)(param_1 != 0);
  iVar1 = setsockopt(*(int *)(this + 4),1,6,&local_20,1);
  if (iVar1 == 0) {
    if (this[0x19] != (UDPSocket)0x0) {
      local_1c = CONCAT22(param_1 >> 8 | param_1 << 8,2);
      *(undefined4 *)(this + 8) = local_1c;
      *(undefined4 *)(this + 0xc) = 0xffffffff;
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x14) = 0;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    this[0x19] = (UDPSocket)0x0;
  }
  return uVar2;
}

