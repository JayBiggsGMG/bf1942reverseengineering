/*
 * Program: BF1942_r.exe
 * Function: FUN_008befa4
 * Entry: 008befa4
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008befa4(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00bb31a4;
  if ((undefined4 *)in_ECX[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[6])(1);
  }
  *in_ECX = &PTR_LAB_00baafc0;
  _DAT_00d378f4 = _DAT_00d378f4 + 1;
  *in_ECX = &PTR_LAB_00baafb8;
  return;
}


