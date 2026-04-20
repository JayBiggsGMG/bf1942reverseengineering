/*
 * Program: BF1942_r.exe
 * Function: FUN_007412a6
 * Entry: 007412a6
 * Naming: address-based
 */


void FUN_007412a6(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + param_1;
  return;
}


