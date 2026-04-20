/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba32b
 * Entry: 008ba32b
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008ba32b(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00baafc0;
  _DAT_00d378f4 = _DAT_00d378f4 + 1;
  *in_ECX = &PTR_LAB_00baafb8;
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x20);
  }
  return;
}


