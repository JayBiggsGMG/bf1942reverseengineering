/*
 * Program: BF1942_r.exe
 * Function: FUN_007835a8
 * Entry: 007835a8
 * Naming: address-based
 */


void FUN_007835a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x6e4);
  *(undefined4 *)(iVar1 + 0xf8) = param_1;
  *(undefined4 *)(iVar1 + 0xfc) = param_2;
  return;
}


