/*
 * Program: BF1942_r.exe
 * Function: FUN_008b1d50
 * Entry: 008b1d50
 * Naming: address-based
 */


void FUN_008b1d50(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b1b3a();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x2c);
  }
  return;
}


