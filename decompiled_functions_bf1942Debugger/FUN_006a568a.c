/*
 * Program: BF1942_r.exe
 * Function: FUN_006a568a
 * Entry: 006a568a
 * Naming: address-based
 */


void FUN_006a568a(uint param_1)

{
  int in_ECX;
  uint *puVar1;
  
  *(int *)(in_ECX + 0xa8) = *(int *)(in_ECX + 0xa8) + 1;
  puVar1 = (uint *)(in_ECX + 0xac);
  *(uint *)(in_ECX + 0x9c) = param_1;
  if ((*puVar1 < param_1) || (puVar1 = (uint *)(in_ECX + 0xa0), param_1 < *puVar1)) {
    *puVar1 = param_1;
  }
  *(int *)(in_ECX + 0xa4) = *(int *)(in_ECX + 0xa4) + param_1;
  return;
}


