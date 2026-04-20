/*
 * Program: BF1942_r.exe
 * Function: FUN_005f9120
 * Entry: 005f9120
 * Naming: address-based
 */


void FUN_005f9120(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = *param_1;
  *(undefined4 *)(in_ECX + 0x20) = param_1[1];
  *(undefined4 *)(in_ECX + 0x24) = param_1[2];
  return;
}


