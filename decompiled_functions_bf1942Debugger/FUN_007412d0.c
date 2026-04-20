/*
 * Program: BF1942_r.exe
 * Function: FUN_007412d0
 * Entry: 007412d0
 * Naming: address-based
 */


void FUN_007412d0(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + param_1;
  return;
}


