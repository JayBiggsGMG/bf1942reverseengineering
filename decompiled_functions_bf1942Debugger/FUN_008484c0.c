/*
 * Program: BF1942_r.exe
 * Function: FUN_008484c0
 * Entry: 008484c0
 * Naming: address-based
 */


void FUN_008484c0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0084836c();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x4c);
  }
  return;
}


