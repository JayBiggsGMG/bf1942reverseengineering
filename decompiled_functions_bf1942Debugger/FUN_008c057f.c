/*
 * Program: BF1942_r.exe
 * Function: FUN_008c057f
 * Entry: 008c057f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008c057f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb35e8;
  FUN_008ad14d(in_ECX);
  *in_ECX = &PTR_LAB_00baafc0;
  _DAT_00d378f4 = _DAT_00d378f4 + 1;
  *in_ECX = &PTR_LAB_00baafb8;
  return;
}


