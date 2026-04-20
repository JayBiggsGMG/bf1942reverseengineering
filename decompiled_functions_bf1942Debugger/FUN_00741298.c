/*
 * Program: BF1942_r.exe
 * Function: FUN_00741298
 * Entry: 00741298
 * Naming: address-based
 */


void FUN_00741298(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + param_1;
  return;
}


