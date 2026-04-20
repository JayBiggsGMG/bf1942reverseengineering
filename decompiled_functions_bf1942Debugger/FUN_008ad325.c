/*
 * Program: BF1942_r.exe
 * Function: FUN_008ad325
 * Entry: 008ad325
 * Naming: address-based
 */


void FUN_008ad325(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008ad241();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x28);
  }
  return;
}


