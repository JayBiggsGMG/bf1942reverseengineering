/*
 * Program: BF1942_r.exe
 * Function: FUN_006c4966
 * Entry: 006c4966
 * Naming: address-based
 */


void FUN_006c4966(int param_1)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x24) + (param_1 >> 5) * 4);
  *puVar1 = *puVar1 & ~(1 << ((byte)param_1 & 0x1f));
  return;
}


