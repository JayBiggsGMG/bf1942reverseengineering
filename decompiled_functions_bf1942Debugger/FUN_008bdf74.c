/*
 * Program: BF1942_r.exe
 * Function: FUN_008bdf74
 * Entry: 008bdf74
 * Naming: address-based
 */


void FUN_008bdf74(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008bb676();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x98);
  }
  return;
}


