/*
 * Program: BF1942_r.exe
 * Function: FUN_00830f3e
 * Entry: 00830f3e
 * Naming: address-based
 */


bool FUN_00830f3e(uint param_1)

{
  int in_ECX;
  
  return (*(uint *)(in_ECX + 0xf0) & param_1) != 0;
}


