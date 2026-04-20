/*
 * Program: BF1942_r.exe
 * Function: FUN_00831f17
 * Entry: 00831f17
 * Naming: address-based
 */


void FUN_00831f17(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x28) = param_1;
  *(undefined4 *)(in_ECX + 0x24) = param_2;
  return;
}


