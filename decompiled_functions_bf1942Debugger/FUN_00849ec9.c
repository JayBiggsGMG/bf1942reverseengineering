/*
 * Program: BF1942_r.exe
 * Function: FUN_00849ec9
 * Entry: 00849ec9
 * Naming: address-based
 */


void FUN_00849ec9(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[1];
  *in_ECX = &PTR_FUN_00ba9e38;
  if (iVar1 != 0) {
    thunk_FUN_007efff5();
    thunk_FUN_00494f3a(iVar1);
  }
  iVar1 = in_ECX[6];
  if (iVar1 != 0) {
    FUN_008499b6();
    thunk_FUN_00494f3a(iVar1);
  }
  if (in_ECX[8] != 0) {
    thunk_FUN_00494f9e(in_ECX[8]);
  }
  *in_ECX = &PTR_LAB_00ba81a0;
  return;
}


