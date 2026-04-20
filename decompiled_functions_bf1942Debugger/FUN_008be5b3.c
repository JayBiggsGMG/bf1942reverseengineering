/*
 * Program: BF1942_r.exe
 * Function: FUN_008be5b3
 * Entry: 008be5b3
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008be5b3(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb2fc8;
  if (in_ECX[6] != 0) {
    FUN_008ad14d(in_ECX);
  }
  *in_ECX = &PTR_LAB_00baafc0;
  _DAT_00d378f4 = _DAT_00d378f4 + 1;
  *in_ECX = &PTR_LAB_00baafb8;
  return;
}


