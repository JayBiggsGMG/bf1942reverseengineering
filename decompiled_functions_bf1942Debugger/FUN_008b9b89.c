/*
 * Program: BF1942_r.exe
 * Function: FUN_008b9b89
 * Entry: 008b9b89
 * Naming: address-based
 */


void FUN_008b9b89(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b9b35();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x14);
  }
  return;
}


