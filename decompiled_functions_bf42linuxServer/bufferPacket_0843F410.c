// Original: bufferPacket
// Cleaned: bufferPacket
// Address: 0x0843F410


/* dice::ref2::io::NetServer::bufferPacket(int, dice::ref2::io::BitStream*, unsigned int) */

undefined4 dice::ref2::io::NetServer::bufferPacket(int param_1,BitStream *param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uchar *puVar4;
  int local_14;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(&local_14);
  if (local_14 == *(int *)(param_1 + 8)) {
    puVar4 = (uchar *)0x0;
  }
  else {
    puVar4 = *(uchar **)(local_14 + 0x14);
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

