/*
 * Program: BF1942_r.exe
 * Function: FUN_00766810
 * Entry: 00766810
 * Naming: address-based
 */


void FUN_00766810(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[9];
  *in_ECX = &PTR_FUN_00b89c4c;
  if (iVar1 != 0) {
    FUN_007295e5();
    thunk_FUN_00494f3a(iVar1);
  }
  thunk_FUN_00494f9e(in_ECX[0xb]);
  FUN_0072dbf1();
  return;
}


