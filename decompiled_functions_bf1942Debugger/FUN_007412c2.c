/*
 * Program: BF1942_r.exe
 * Function: FUN_007412c2
 * Entry: 007412c2
 * Naming: address-based
 */


void FUN_007412c2(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + param_1;
  return;
}


