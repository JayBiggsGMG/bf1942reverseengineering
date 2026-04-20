/*
 * Program: BF1942_r.exe
 * Function: FUN_0082a81d
 * Entry: 0082a81d
 * Naming: address-based
 */


undefined4 FUN_0082a81d(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x114) = *param_1;
  uVar1 = param_1[1];
  *(undefined4 *)(in_ECX + 0x118) = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


