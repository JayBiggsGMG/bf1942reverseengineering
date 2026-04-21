/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::bufferPacket
 * Entry: 008483d4
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::bufferPacket(int, unsigned char*, unsigned int, unsigned int) */

undefined8
dice::ref2::io::NetServer::bufferPacket(int param_1,uchar *param_2,uint param_3,uint param_4)

{
  uchar *puVar2;
  undefined8 uVar1;
  int local_1c [7];
  
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>(local_1c);
  if (local_1c[0] == param_1 + 0xc) {
    puVar2 = (uchar *)0x0;
  }
  else {
    puVar2 = *(uchar **)(local_1c[0] + 0x10);
  }
  if (puVar2 == (uchar *)0x0) {
    uVar1 = 5;
  }
  else {
    uVar1 = SWConnection::addPacketToSendBuffer(puVar2,param_3,param_4);
  }
  return uVar1;
}


