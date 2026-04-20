/*
 * Program: BF1942_r.exe
 * Function: FUN_008bb288
 * Entry: 008bb288
 * Naming: address-based
 */


void FUN_008bb288(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008bb21e();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x20);
  }
  return;
}


