/*
 * Program: BF1942_r.exe
 * Function: FUN_008bdb15
 * Entry: 008bdb15
 * Naming: address-based
 */


void FUN_008bdb15(byte param_1)

{
  undefined4 *in_ECX;
  
  FUN_008c75a2();
  *in_ECX = &PTR_LAB_00ba87f4;
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x98);
  }
  return;
}


