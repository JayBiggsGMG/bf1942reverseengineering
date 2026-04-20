/*
 * Program: BF1942_r.exe
 * Function: FUN_008bfc1a
 * Entry: 008bfc1a
 * Naming: address-based
 */


void FUN_008bfc1a(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008bfbfc();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x1c8);
  }
  return;
}


