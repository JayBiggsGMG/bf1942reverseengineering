/*
 * Program: BF1942_r.exe
 * Function: FUN_005c51ef
 * Entry: 005c51ef
 * Naming: address-based
 */


void FUN_005c51ef(uint param_1,uint param_2)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x44) = (*(uint *)(in_ECX + 0x44) | param_1) & ~param_2;
  return;
}


