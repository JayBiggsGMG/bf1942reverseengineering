/*
 * Program: BF1942_r.exe
 * Function: FUN_008b35db
 * Entry: 008b35db
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b35db(undefined1 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *in_ECX = &PTR_LAB_00baafc0;
  _DAT_00d378f0 = _DAT_00d378f0 + 1;
  *in_ECX = &PTR_LAB_00bb1328;
  FUN_0084bedb();
  in_ECX[9] = 0;
  *(undefined1 *)(in_ECX + 10) = param_1;
  return;
}


