/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3db4
 * Entry: 008b3db4
 * Naming: address-based
 */


void FUN_008b3db4(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b3d96();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x14);
  }
  return;
}


