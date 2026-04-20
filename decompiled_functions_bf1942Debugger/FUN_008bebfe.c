/*
 * Program: BF1942_r.exe
 * Function: FUN_008bebfe
 * Entry: 008bebfe
 * Naming: address-based
 */


void FUN_008bebfe(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008beb97();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x20);
  }
  return;
}


