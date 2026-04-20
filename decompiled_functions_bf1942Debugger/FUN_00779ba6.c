/*
 * Program: BF1942_r.exe
 * Function: FUN_00779ba6
 * Entry: 00779ba6
 * Naming: address-based
 */


void FUN_00779ba6(int param_1,int param_2)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + param_1;
  *(int *)(in_ECX + 0x58) = *(int *)(in_ECX + 0x58) + param_2;
  return;
}


