/*
 * Program: BF1942_r.exe
 * Function: FUN_004a95b2
 * Entry: 004a95b2
 * Naming: address-based
 */


void FUN_004a95b2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x60) = param_1;
  *(undefined4 *)(in_ECX + 100) = param_2;
  *(undefined4 *)(in_ECX + 0x6c) = param_3;
  return;
}


