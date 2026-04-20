/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc4a3
 * Entry: 005cc4a3
 * Naming: address-based
 */


void FUN_005cc4a3(uint param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x238) = *(uint *)(in_ECX + 0x238) | param_1;
  return;
}


