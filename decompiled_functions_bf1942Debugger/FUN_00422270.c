/*
 * Program: BF1942_r.exe
 * Function: FUN_00422270
 * Entry: 00422270
 * Naming: address-based
 */


void FUN_00422270(uint *param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x40) = (*param_1 | *(uint *)(in_ECX + 0x40)) & ~param_1[1];
  return;
}


