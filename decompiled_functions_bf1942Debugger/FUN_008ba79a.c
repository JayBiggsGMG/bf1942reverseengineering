/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba79a
 * Entry: 008ba79a
 * Naming: address-based
 */


void FUN_008ba79a(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008ba579();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x30);
  }
  return;
}


