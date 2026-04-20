/*
 * Program: BF1942_r.exe
 * Function: FUN_008be255
 * Entry: 008be255
 * Naming: address-based
 */


void FUN_008be255(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008be204();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x10);
  }
  return;
}


