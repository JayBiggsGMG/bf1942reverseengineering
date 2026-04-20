/*
 * Program: BF1942_r.exe
 * Function: FUN_008c2d7d
 * Entry: 008c2d7d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008c2d7d(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb37e4;
  in_ECX[6] = &PTR_LAB_00bb37a8;
  FUN_008e1cc2();
  *in_ECX = &PTR_LAB_00baafc0;
  _DAT_00d378f4 = _DAT_00d378f4 + 1;
  *in_ECX = &PTR_LAB_00baafb8;
  return;
}


