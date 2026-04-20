/*
 * Program: BF1942_r.exe
 * Function: FUN_008bd2c7
 * Entry: 008bd2c7
 * Naming: address-based
 */


void FUN_008bd2c7(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008bd2ad();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x40);
  }
  return;
}


