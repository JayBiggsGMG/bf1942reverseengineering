/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1f0d
 * Entry: 008e1f0d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008e1f0d(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *in_ECX = &PTR_LAB_00baafc0;
  _DAT_00d378f0 = _DAT_00d378f0 + 1;
  in_ECX[6] = param_1;
  *in_ECX = &PTR_FUN_00bb5300;
  in_ECX[4] = param_2;
  return;
}


