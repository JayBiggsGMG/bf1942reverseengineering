/*
 * Program: BF1942_r.exe
 * Function: FUN_008a7887
 * Entry: 008a7887
 * Naming: address-based
 */


int FUN_008a7887(int param_1)

{
  int in_ECX;
  
  return *(int *)(*(int *)(in_ECX + 8) + param_1 * 4) + 0x14;
}


