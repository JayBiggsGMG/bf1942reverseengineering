/*
 * Program: BF1942_r.exe
 * Function: FUN_008473fb
 * Entry: 008473fb
 * Naming: address-based
 */


void FUN_008473fb(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ba95f0;
  FUN_008af051();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x24);
  }
  return;
}


