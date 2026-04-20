/*
 * Program: BF1942_r.exe
 * Function: FUN_00860b10
 * Entry: 00860b10
 * Naming: address-based
 */


void FUN_00860b10(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00860b32();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x18);
  }
  return;
}


