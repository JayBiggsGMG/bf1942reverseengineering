/*
 * Program: BF1942_r.exe
 * Function: FUN_008bfb5a
 * Entry: 008bfb5a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008bfb5a(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb33a8;
  FUN_008c75a2();
  *in_ECX = &PTR_LAB_00baafc0;
  _DAT_00d378f4 = _DAT_00d378f4 + 1;
  *in_ECX = &PTR_LAB_00baafb8;
  return;
}


