/*
 * Program: BF1942_r.exe
 * Function: FUN_007412b4
 * Entry: 007412b4
 * Naming: address-based
 */


void FUN_007412b4(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + param_1;
  return;
}


