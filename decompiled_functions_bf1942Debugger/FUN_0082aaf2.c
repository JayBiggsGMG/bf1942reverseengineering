/*
 * Program: BF1942_r.exe
 * Function: FUN_0082aaf2
 * Entry: 0082aaf2
 * Naming: address-based
 */


uint FUN_0082aaf2(byte param_1)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(in_ECX + 0x17c);
  *puVar1 = *puVar1 | 1 << (param_1 & 0x1f);
  return *puVar1;
}


