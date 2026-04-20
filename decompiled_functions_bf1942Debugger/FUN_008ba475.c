/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba475
 * Entry: 008ba475
 * Naming: address-based
 */


void FUN_008ba475(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008ba3f7();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x20);
  }
  return;
}


