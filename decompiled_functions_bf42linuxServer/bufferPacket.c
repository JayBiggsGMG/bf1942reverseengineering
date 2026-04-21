// Original: bufferPacket
// Cleaned: bufferPacket
// Address: 0x0843F3B0


/* dice::ref2::io::NetServer::bufferPacket(int, unsigned char*, unsigned int, unsigned int) */

undefined4
dice::ref2::io::NetServer::bufferPacket(int param_1,uchar *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uchar *puVar2;
  int local_c;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(&local_c);
  if (local_c == *(int *)(param_1 + 8)) {
    puVar2 = (uchar *)0x0;
  }
  else {
    puVar2 = *(uchar **)(local_c + 0x14);
  }
  if (puVar2 == (uchar *)0x0) {
    uVar1 = 5;
  }
  else {
    uVar1 = SWConnection::addPacketToSendBuffer(puVar2,param_3,param_4);
  }
  return uVar1;
}

