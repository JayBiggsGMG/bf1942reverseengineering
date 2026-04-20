/*
 * Program: BF1942_r.exe
 * Function: FUN_008b7fe5
 * Entry: 008b7fe5
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b7fe5(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00baafc0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  _DAT_00d378f0 = _DAT_00d378f0 + 1;
  *in_ECX = &PTR_LAB_00bb1d00;
  return;
}


