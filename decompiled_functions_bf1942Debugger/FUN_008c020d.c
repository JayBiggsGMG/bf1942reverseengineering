/*
 * Program: BF1942_r.exe
 * Function: FUN_008c020d
 * Entry: 008c020d
 * Naming: address-based
 */


void FUN_008c020d(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008c01f3();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x28);
  }
  return;
}


