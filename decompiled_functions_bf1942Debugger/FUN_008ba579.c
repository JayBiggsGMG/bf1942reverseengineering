/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba579
 * Entry: 008ba579
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008ba579(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb2258;
  if (in_ECX[6] != 0) {
    FUN_008ad14d(in_ECX);
  }
  if (in_ECX[8] != 0) {
    FUN_00833bac(in_ECX);
  }
  if (in_ECX[9] != 0) {
    FUN_00833bac(in_ECX);
  }
  *in_ECX = &PTR_LAB_00baafc0;
  _DAT_00d378f4 = _DAT_00d378f4 + 1;
  *in_ECX = &PTR_LAB_00baafb8;
  return;
}


