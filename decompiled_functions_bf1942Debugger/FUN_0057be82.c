/*
 * Program: BF1942_r.exe
 * Function: FUN_0057be82
 * Entry: 0057be82
 * Naming: address-based
 */


void FUN_0057be82(int param_1)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(in_ECX + 0x198 + (param_1 >> 5) * 4);
  *puVar1 = *puVar1 | 1 << ((byte)param_1 & 0x1f);
  return;
}


