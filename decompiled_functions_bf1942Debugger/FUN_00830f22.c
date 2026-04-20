/*
 * Program: BF1942_r.exe
 * Function: FUN_00830f22
 * Entry: 00830f22
 * Naming: address-based
 */


bool FUN_00830f22(byte param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0xf0) & 1 << (param_1 & 0x1f)) != 0;
}


