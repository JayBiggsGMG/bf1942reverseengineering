/*
 * Program: BF1942_r.exe
 * Function: FUN_008b38d4
 * Entry: 008b38d4
 * Naming: address-based
 */


void FUN_008b38d4(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b37f7();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x78);
  }
  return;
}


