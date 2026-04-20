/*
 * Program: BF1942_r.exe
 * Function: FUN_00830f6e
 * Entry: 00830f6e
 * Naming: address-based
 */


bool FUN_00830f6e(byte param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0xf4) & 1 << (param_1 & 0x1f)) != 0;
}


