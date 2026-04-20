/*
 * Program: BF1942_r.exe
 * Function: FUN_008b09fb
 * Entry: 008b09fb
 * Naming: address-based
 */


void FUN_008b09fb(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb0ef0;
  FUN_008b1026();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x3c);
  }
  return;
}


