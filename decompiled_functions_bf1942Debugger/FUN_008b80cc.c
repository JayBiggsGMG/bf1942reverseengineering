/*
 * Program: BF1942_r.exe
 * Function: FUN_008b80cc
 * Entry: 008b80cc
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b80cc(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb1d18;
  FUN_008ad14d(in_ECX);
  FUN_00833bac(in_ECX);
  *in_ECX = &PTR_LAB_00baafc0;
  _DAT_00d378f4 = _DAT_00d378f4 + 1;
  *in_ECX = &PTR_LAB_00baafb8;
  return;
}


