/*
 * Program: BF1942_r.exe
 * Function: FUN_00741228
 * Entry: 00741228
 * Naming: address-based
 */


void FUN_00741228(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + param_1;
  return;
}


