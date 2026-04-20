/*
 * Program: BF1942_r.exe
 * Function: FUN_008beb59
 * Entry: 008beb59
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008beb59(int param_1,undefined1 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00baafc0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  _DAT_00d378f0 = _DAT_00d378f0 + 1;
  *in_ECX = &PTR_FUN_00bb3098;
  in_ECX[6] = param_1;
  *(undefined1 *)(in_ECX + 7) = param_2;
  if (param_1 != 0) {
    FUN_00833b2e(in_ECX);
  }
  return;
}


