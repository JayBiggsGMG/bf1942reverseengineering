/*
 * Program: BF1942_r.exe
 * Function: FUN_0060339e
 * Entry: 0060339e
 * Naming: address-based
 */


void FUN_0060339e(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x58) = *param_1;
  *(undefined4 *)(in_ECX + 0x5c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x60) = param_1[2];
  *(undefined1 *)(in_ECX + 100) = 1;
  return;
}


