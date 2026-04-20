/*
 * Program: BF1942_r.exe
 * Function: FUN_008bca4e
 * Entry: 008bca4e
 * Naming: address-based
 */


void FUN_008bca4e(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008bc9da();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x1a0);
  }
  return;
}


