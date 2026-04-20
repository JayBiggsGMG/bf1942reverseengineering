/*
 * Program: BF1942_r.exe
 * Function: FUN_008bb1b8
 * Entry: 008bb1b8
 * Naming: address-based
 */


void FUN_008bb1b8(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008bb19e();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x48);
  }
  return;
}


