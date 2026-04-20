/*
 * Program: BF1942_r.exe
 * Function: FUN_00830f51
 * Entry: 00830f51
 * Naming: address-based
 */


uint FUN_00830f51(byte param_1)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(in_ECX + 0xf4);
  *puVar1 = *puVar1 | 1 << (param_1 & 0x1f);
  return *puVar1;
}


