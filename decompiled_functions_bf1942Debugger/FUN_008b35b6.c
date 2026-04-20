/*
 * Program: BF1942_r.exe
 * Function: FUN_008b35b6
 * Entry: 008b35b6
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b35b6(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb1328;
  FUN_0084bf21();
  *in_ECX = &PTR_LAB_00baafc0;
  _DAT_00d378f4 = _DAT_00d378f4 + 1;
  *in_ECX = &PTR_LAB_00baafb8;
  return;
}


