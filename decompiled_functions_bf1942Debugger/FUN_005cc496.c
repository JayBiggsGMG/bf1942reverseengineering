/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc496
 * Entry: 005cc496
 * Naming: address-based
 */


void FUN_005cc496(uint param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x234) = *(uint *)(in_ECX + 0x234) | param_1;
  return;
}


