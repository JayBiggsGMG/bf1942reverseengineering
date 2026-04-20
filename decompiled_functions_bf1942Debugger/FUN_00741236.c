/*
 * Program: BF1942_r.exe
 * Function: FUN_00741236
 * Entry: 00741236
 * Naming: address-based
 */


void FUN_00741236(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + param_1;
  return;
}


