/*
 * Program: BF1942_r.exe
 * Function: FUN_00830edf
 * Entry: 00830edf
 * Naming: address-based
 */


uint FUN_00830edf(byte param_1)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(in_ECX + 0xf0);
  if (*puVar1 == 0xffffffff) {
    *puVar1 = 0;
  }
  *puVar1 = *puVar1 | 1 << (param_1 & 0x1f);
  return *puVar1;
}


