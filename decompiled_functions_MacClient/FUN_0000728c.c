/*
 * Program: Battlefield 1942
 * Function: FUN_0000728c
 * Entry: 0000728c
 * Naming: address-based
 */


ulonglong FUN_0000728c(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_2;
  if (*param_1 != uVar1) {
    uVar2 = uVar1 ^ *param_1;
    return ((longlong)((int)uVar2 >> 1) - (ulonglong)(uVar2 & uVar1) << 0x20) >> 0x3f;
  }
  uVar1 = param_2[1];
  if (param_1[1] == uVar1) {
    uVar1 = param_2[2] ^ param_1[2];
    return ((longlong)((int)uVar1 >> 1) - (ulonglong)(uVar1 & param_2[2]) << 0x20) >> 0x3f;
  }
  uVar2 = uVar1 ^ param_1[1];
  return ((longlong)((int)uVar2 >> 1) - (ulonglong)(uVar2 & uVar1) << 0x20) >> 0x3f;
}


