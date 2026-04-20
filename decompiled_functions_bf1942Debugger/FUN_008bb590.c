/*
 * Program: BF1942_r.exe
 * Function: FUN_008bb590
 * Entry: 008bb590
 * Naming: address-based
 */


void FUN_008bb590(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008bb576();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x30);
  }
  return;
}


