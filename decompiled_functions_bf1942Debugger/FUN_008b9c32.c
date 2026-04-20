/*
 * Program: BF1942_r.exe
 * Function: FUN_008b9c32
 * Entry: 008b9c32
 * Naming: address-based
 */


void FUN_008b9c32(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b9c18();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x28);
  }
  return;
}


