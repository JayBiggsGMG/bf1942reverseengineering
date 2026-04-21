/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::bufferPacket
 * Entry: 0084832c
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::bufferPacket(int, dice::ref2::io::BitStream*, unsigned int) */

undefined8 dice::ref2::io::NetServer::bufferPacket(int param_1,BitStream *param_2,uint param_3)

{
  uint uVar1;
  uint uVar3;
  undefined8 uVar2;
  uchar *puVar4;
  int local_1c [7];
  
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>(local_1c);
  if (local_1c[0] == param_1 + 0xc) {
    puVar4 = (uchar *)0x0;
  }
  else {
    puVar4 = *(uchar **)(local_1c[0] + 0x10);
  }
  if (puVar4 == (uchar *)0x0) {
    uVar2 = 5;
  }
  else {
    uVar1 = *(uint *)param_3;
    uVar3 = BitStream::getByteSize((BitStream *)param_3);
    uVar2 = SWConnection::addPacketToSendBuffer(puVar4,uVar1,uVar3);
  }
  return uVar2;
}


