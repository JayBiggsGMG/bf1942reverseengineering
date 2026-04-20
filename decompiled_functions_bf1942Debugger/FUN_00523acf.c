/*
 * Program: BF1942_r.exe
 * Function: FUN_00523acf
 * Entry: 00523acf
 * Naming: address-based
 */


void FUN_00523acf(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b33f70;
  if ((param_1 & 1) != 0) {
    FUN_004d8b37();
  }
  return;
}


