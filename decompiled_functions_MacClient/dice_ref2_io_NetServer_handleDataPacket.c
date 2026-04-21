/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::handleDataPacket
 * Entry: 0027be90
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::handleDataPacket(unsigned char*, unsigned int) */

undefined8 __thiscall
dice::ref2::io::NetServer::handleDataPacket(NetServer *this,uchar *param_1,uint param_2)

{
  byte bVar1;
  ulonglong uVar2;
  char cVar4;
  uint uVar3;
  int iVar5;
  SWConnection *this_00;
  NetServer *local_2c [11];
  
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_2c);
  if (local_2c[0] == this + 0xc) {
    this_00 = (SWConnection *)0x0;
  }
  else {
    this_00 = *(SWConnection **)(local_2c[0] + 0x10);
  }
  if (this_00 == (SWConnection *)0x0) {
    *(undefined4 *)(this + 0x50) = 0;
  }
  else {
    *(int *)(this_00 + 0x74) = *(int *)(this_00 + 0x74) + 1;
    bVar1 = param_1[2];
    uVar2 = ((ulonglong)bVar1 & 0x3f) - (ulonglong)*(uint *)(this_00 + 0x60);
    if ((uVar2 != 0) && ((uVar2 & 0x3f) < 0x20)) {
      cVar4 = SWConnection::confirmPacket
                        (this_00,*(ushort *)(param_1 + 1) >> 6 & 0x3f,*(uint *)(param_1 + 3));
      if (cVar4 == '\0') {
        storeConnectionEvent(this,*param_1,0xd);
      }
      if (*(int **)(this_00 + 0x3c) == (int *)0x0) {
        uVar2 = 1;
      }
      else {
        uVar2 = LZCOUNT(0x100 - **(int **)(this_00 + 0x3c)) & 0x1f;
        uVar2 = (0x100000001 << uVar2 | 0x100000001U >> 0x40 - uVar2) & 1;
      }
      iVar5 = (int)((ulonglong)bVar1 & 0x3f);
      if (uVar2 != 0) {
        *(undefined4 *)(this + 0x50) = 0;
        uVar3 = iVar5 - *(int *)(this_00 + 0x60) & 0x3f;
        if (1 < uVar3) {
          *(uint *)(this_00 + 0x84) = uVar3 + *(int *)(this_00 + 0x84) + -1;
          *(int *)(this_00 + 0xec) = *(int *)(this_00 + 0xec) << (uVar3 - 1 & 0x3f);
        }
        *(int *)(this_00 + 0xec) = *(int *)(this_00 + 0xec) << 1;
        *(int *)(this_00 + 0x60) = iVar5;
        *(int *)(this_00 + 0x84) = *(int *)(this_00 + 0x84) + 1;
        storeConnectionEvent(this,*param_1,0xe);
        return 0xe;
      }
      *(uint *)(this + 0x50) = param_2;
      *(undefined4 *)(this + 0x54) = 7;
      *(int *)(this + 0x58) = iVar5;
      uVar3 = iVar5 - *(int *)(this_00 + 0x60) & 0x3f;
      if (1 < uVar3) {
        *(uint *)(this_00 + 0x84) = uVar3 + *(int *)(this_00 + 0x84) + -1;
        *(int *)(this_00 + 0xec) = *(int *)(this_00 + 0xec) << (uVar3 - 1 & 0x3f);
      }
      *(uint *)(this_00 + 0xec) = *(int *)(this_00 + 0xec) << 1 | 1;
      *(int *)(this_00 + 0x60) = iVar5;
      *(int *)(this_00 + 0x78) = *(int *)(this_00 + 0x78) + 1;
      *(uint *)(this_00 + 0x80) = *(int *)(this_00 + 0x80) + param_2;
      *(undefined4 *)(this + 0x5c) = 0;
      SWConnection::addPacketToRecvQueue(this_00,(Packet *)(this + 0x50));
      *(undefined4 *)(this + 0x50) = 0;
      return 0;
    }
    *(undefined4 *)(this + 0x50) = 0;
  }
  return 0xb;
}


