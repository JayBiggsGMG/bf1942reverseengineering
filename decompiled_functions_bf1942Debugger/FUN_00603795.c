/*
 * Program: BF1942_r.exe
 * Function: FUN_00603795
 * Entry: 00603795
 * Naming: address-based
 */


void FUN_00603795(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 8) = param_1;
  *(int *)(in_ECX + 0xc) = param_1 << 3;
  return;
}


