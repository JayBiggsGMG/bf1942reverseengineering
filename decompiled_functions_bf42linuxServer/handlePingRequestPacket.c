// Original: handlePingRequestPacket
// Cleaned: handlePingRequestPacket
// Address: 0x0843DEE0


/* dice::ref2::io::NetServer::handlePingRequestPacket(unsigned char*, unsigned int) */

undefined4 dice::ref2::io::NetServer::handlePingRequestPacket(uchar *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int local_10;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::io::SWConnection*>,std::_Select1st<std::pair<int_const,dice::ref2::io::SWConnection*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::io::SWConnection*>>>
  ::find(&local_10);
  if (local_10 == *(int *)(param_1 + 8)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(local_10 + 0x14);
  }
  if (iVar3 != 0) {
    uVar1 = *(byte *)(param_2 + 1) & 0x3f;
    if ((uVar1 != *(uint *)(iVar3 + 0x60)) &&
       (uVar2 = uVar1 - *(uint *)(iVar3 + 0x60) & 0x3f, uVar2 < 0x20)) {
      if (1 < uVar2) {
        *(uint *)(iVar3 + 0x84) = *(int *)(iVar3 + 0x84) + (uVar2 - 1);
        *(int *)(iVar3 + 0xec) = *(int *)(iVar3 + 0xec) << ((byte)(uVar2 - 1) & 0x1f);
      }
      *(int *)(iVar3 + 0x84) = *(int *)(iVar3 + 0x84) + 1;
      *(uint *)(iVar3 + 0x60) = uVar1;
      *(int *)(iVar3 + 0xec) = *(int *)(iVar3 + 0xec) * 2;
      param_1[0x50] = '\0';
      param_1[0x51] = '\0';
      param_1[0x52] = '\0';
      param_1[0x53] = '\0';
      return 0;
    }
  }
  param_1[0x50] = '\0';
  param_1[0x51] = '\0';
  param_1[0x52] = '\0';
  param_1[0x53] = '\0';
  return 0xb;
}

