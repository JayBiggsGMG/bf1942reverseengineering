/*
 * Program: BF1942_r.exe
 * Function: FUN_008b782a
 * Entry: 008b782a
 * Naming: address-based
 */


void FUN_008b782a(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b77b3();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x30);
  }
  return;
}


