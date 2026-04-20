/*
 * Program: BF1942_r.exe
 * Function: FUN_008be7ab
 * Entry: 008be7ab
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008be7ab(byte param_1)

{
  undefined4 *in_ECX;
  
  FUN_008c75a2();
  *in_ECX = &PTR_LAB_00baafc0;
  _DAT_00d378f4 = _DAT_00d378f4 + 1;
  *in_ECX = &PTR_LAB_00baafb8;
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0xb0);
  }
  return;
}


