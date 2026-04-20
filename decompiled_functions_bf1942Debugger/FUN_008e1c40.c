/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1c40
 * Entry: 008e1c40
 * Naming: address-based
 */


void FUN_008e1c40(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  *in_ECX = &PTR_FUN_00bb5228;
  if (iVar1 != 0) {
    thunk_FUN_007efff5();
    thunk_FUN_00494f3a(iVar1);
  }
  *in_ECX = &PTR_LAB_00bad580;
  return;
}


