/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba4fd
 * Entry: 008ba4fd
 * Naming: address-based
 */


void FUN_008ba4fd(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008ba4e3();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x38);
  }
  return;
}


