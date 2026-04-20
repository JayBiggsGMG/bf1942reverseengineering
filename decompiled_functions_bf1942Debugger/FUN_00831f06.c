/*
 * Program: BF1942_r.exe
 * Function: FUN_00831f06
 * Entry: 00831f06
 * Naming: address-based
 */


void FUN_00831f06(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x20) = param_1;
  *(undefined4 *)(in_ECX + 0x1c) = param_2;
  return;
}


