/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::handlePingRequestPacket
 * Entry: 00277d1c
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::handlePingRequestPacket(unsigned char*, unsigned int) */

undefined8 dice::ref2::io::NetClient::handlePingRequestPacket(uchar *param_1,uint param_2)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0xbc);
  uVar2 = (ulonglong)*(byte *)(param_2 + 2) & 0x3f;
  uVar3 = uVar2 - *(uint *)(iVar1 + 0x60);
  if ((uVar3 != 0) && (uVar3 = uVar3 & 0x3f, uVar3 < 0x20)) {
    uVar4 = (uint)uVar3;
    if (1 < uVar4) {
      *(uint *)(iVar1 + 0x84) = uVar4 + *(int *)(iVar1 + 0x84) + -1;
      *(int *)(*(int *)(param_1 + 0xbc) + 0xec) =
           *(int *)(*(int *)(param_1 + 0xbc) + 0xec) << (uVar4 - 1 & 0x3f);
    }
    *(int *)(*(int *)(param_1 + 0xbc) + 0x84) = *(int *)(*(int *)(param_1 + 0xbc) + 0x84) + 1;
    *(int *)(*(int *)(param_1 + 0xbc) + 0xec) = *(int *)(*(int *)(param_1 + 0xbc) + 0xec) << 1;
    *(int *)(*(int *)(param_1 + 0xbc) + 0x60) = (int)uVar2;
    param_1[0xc0] = '\0';
    param_1[0xc1] = '\0';
    param_1[0xc2] = '\0';
    param_1[0xc3] = '\0';
    return 0;
  }
  param_1[0xc0] = '\0';
  param_1[0xc1] = '\0';
  param_1[0xc2] = '\0';
  param_1[0xc3] = '\0';
  return 0xb;
}


