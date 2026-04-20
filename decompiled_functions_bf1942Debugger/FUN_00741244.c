/*
 * Program: BF1942_r.exe
 * Function: FUN_00741244
 * Entry: 00741244
 * Naming: address-based
 */


void FUN_00741244(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + param_1;
  return;
}


