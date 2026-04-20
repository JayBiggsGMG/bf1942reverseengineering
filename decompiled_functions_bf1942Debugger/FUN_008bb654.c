/*
 * Program: BF1942_r.exe
 * Function: FUN_008bb654
 * Entry: 008bb654
 * Naming: address-based
 */


void FUN_008bb654(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008bb620();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x48);
  }
  return;
}


