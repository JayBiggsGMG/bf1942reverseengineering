/*
 * Program: Battlefield 1942
 * Function: FUN_002f39f0
 * Entry: 002f39f0
 * Naming: address-based
 */


ulonglong FUN_002f39f0(int param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)*(uint *)(param_1 + 0xc) + 1;
  *(int *)(param_1 + 0xc) = (int)uVar1;
  uVar1 = *(uint *)(param_1 + 4) ^ uVar1;
  return ((longlong)((int)uVar1 >> 1) - (uVar1 & *(uint *)(param_1 + 4)) << 0x20) >> 0x3f;
}


