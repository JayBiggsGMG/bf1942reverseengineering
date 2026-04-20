/*
 * Program: BF1942_r.exe
 * Function: FUN_0078358b
 * Entry: 0078358b
 * Naming: address-based
 */


void FUN_0078358b(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x6e4);
  *(undefined4 *)(iVar1 + 0xf0) = param_1;
  *(undefined4 *)(iVar1 + 0xf4) = param_2;
  return;
}


