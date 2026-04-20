/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba816
 * Entry: 008ba816
 * Naming: address-based
 */


void FUN_008ba816(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008ba7fc();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x40);
  }
  return;
}


