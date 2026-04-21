// Original: handleDataPacket
// Cleaned: handleDataPacket
// Address: 0x0843DFA0


/* dice::ref2::io::NetServer::handleDataPacket(unsigned char*, unsigned int) */

undefined4 __thiscall
dice::ref2::io::NetServer::handleDataPacket(NetServer *this,uchar *param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int extraout_ECX;
  int iVar4;
  int extraout_ECX_00;
  SWConnection *this_00;
  uint uVar5;
  int local_14;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(&local_14);
  if (local_14 == *(int *)(this + 8)) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_14 + 0x14);
  }
  if (this_00 != (SWConnection *)0x0) {
    *(int *)(this_00 + 0x74) = *(int *)(this_00 + 0x74) + 1;
    uVar5 = param_1[1] & 0x3f;
    if ((uVar5 != *(uint *)(this_00 + 0x60)) && ((uVar5 - *(uint *)(this_00 + 0x60) & 0x3f) < 0x20))
    {
      uVar2 = SWConnection::confirmPacket
                        (this_00,(param_1[2] & 0xf) << 2 | (uint)(param_1[1] >> 6),
                         *(uint *)(param_1 + 3));
      iVar4 = extraout_ECX;
      if ((char)uVar2 == '\0') {
        storeConnectionEvent(this,*param_1,0xd,uVar2);
        iVar4 = extraout_ECX_00;
      }
      if (*(int **)(this_00 + 0x3c) == (int *)0x0) {
        bVar1 = true;
      }
      else {
        iVar4 = **(int **)(this_00 + 0x3c);
        bVar1 = -iVar4 == -0x100 || -iVar4 + 0x100 < 0;
      }
      if (bVar1) {
        *(undefined4 *)(this + 0x50) = 0;
        uVar3 = uVar5 - *(int *)(this_00 + 0x60) & 0x3f;
        if (1 < uVar3) {
          iVar4 = uVar3 - 1;
          *(int *)(this_00 + 0x84) = *(int *)(this_00 + 0x84) + iVar4;
          *(int *)(this_00 + 0xec) = *(int *)(this_00 + 0xec) << ((byte)iVar4 & 0x1f);
        }
        *(uint *)(this_00 + 0x60) = uVar5;
        *(int *)(this_00 + 0xec) = *(int *)(this_00 + 0xec) * 2;
        *(int *)(this_00 + 0x84) = *(int *)(this_00 + 0x84) + 1;
        storeConnectionEvent(this,*param_1,0xe,iVar4);
        return 0xe;
      }
      *(uint *)(this + 0x58) = uVar5;
      *(uint *)(this + 0x50) = param_2;
      *(undefined4 *)(this + 0x54) = 7;
      uVar3 = uVar5 - *(int *)(this_00 + 0x60) & 0x3f;
      if (1 < uVar3) {
        iVar4 = uVar3 - 1;
        *(int *)(this_00 + 0x84) = *(int *)(this_00 + 0x84) + iVar4;
        *(int *)(this_00 + 0xec) = *(int *)(this_00 + 0xec) << ((byte)iVar4 & 0x1f);
      }
      *(uint *)(this_00 + 0x60) = uVar5;
      *(uint *)(this_00 + 0xec) = *(int *)(this_00 + 0xec) * 2 | 1;
      *(int *)(this_00 + 0x78) = *(int *)(this_00 + 0x78) + 1;
      *(uint *)(this_00 + 0x80) = *(int *)(this_00 + 0x80) + param_2;
      *(undefined4 *)(this + 0x5c) = 0;
      SWConnection::addPacketToRecvQueue(this_00,(Packet *)(this + 0x50));
      *(undefined4 *)(this + 0x50) = 0;
      return 0;
    }
  }
  *(undefined4 *)(this + 0x50) = 0;
  return 0xb;
}

