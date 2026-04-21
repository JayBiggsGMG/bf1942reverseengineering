/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::handlePingRequestPacket
 * Entry: 0027bd90
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::handlePingRequestPacket(unsigned char*, unsigned int) */

undefined8 dice::ref2::io::NetServer::handlePingRequestPacket(uchar *param_1,uint param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  uchar *local_1c [7];
  
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_1c);
  if (local_1c[0] == param_1 + 0xc) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(local_1c[0] + 0x10);
  }
  if (iVar5 == 0) {
    param_1[0x50] = '\0';
    param_1[0x51] = '\0';
    param_1[0x52] = '\0';
    param_1[0x53] = '\0';
    uVar3 = 0xb;
  }
  else {
    uVar1 = (ulonglong)*(byte *)(param_2 + 2) & 0x3f;
    uVar2 = uVar1 - *(uint *)(iVar5 + 0x60);
    if ((uVar2 == 0) || (uVar2 = uVar2 & 0x3f, 0x1f < uVar2)) {
      param_1[0x50] = '\0';
      param_1[0x51] = '\0';
      param_1[0x52] = '\0';
      param_1[0x53] = '\0';
      uVar3 = 0xb;
    }
    else {
      uVar4 = (uint)uVar2;
      if (1 < uVar4) {
        *(uint *)(iVar5 + 0x84) = uVar4 + *(int *)(iVar5 + 0x84) + -1;
        *(int *)(iVar5 + 0xec) = *(int *)(iVar5 + 0xec) << (uVar4 - 1 & 0x3f);
      }
      uVar3 = 0;
      *(int *)(iVar5 + 0x84) = *(int *)(iVar5 + 0x84) + 1;
      *(int *)(iVar5 + 0xec) = *(int *)(iVar5 + 0xec) << 1;
      *(int *)(iVar5 + 0x60) = (int)uVar1;
      param_1[0x50] = '\0';
      param_1[0x51] = '\0';
      param_1[0x52] = '\0';
      param_1[0x53] = '\0';
    }
  }
  return uVar3;
}


