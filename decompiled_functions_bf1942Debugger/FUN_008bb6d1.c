/*
 * Program: BF1942_r.exe
 * Function: FUN_008bb6d1
 * Entry: 008bb6d1
 * Naming: address-based
 */


void FUN_008bb6d1(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008bb676();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x98);
  }
  return;
}


