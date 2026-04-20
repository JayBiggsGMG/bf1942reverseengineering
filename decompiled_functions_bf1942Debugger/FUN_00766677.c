/*
 * Program: BF1942_r.exe
 * Function: FUN_00766677
 * Entry: 00766677
 * Naming: address-based
 */


void FUN_00766677(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[9];
  *in_ECX = &PTR_FUN_00b89c24;
  if (iVar1 != 0) {
    FUN_007295e5();
    thunk_FUN_00494f3a(iVar1);
  }
  iVar1 = in_ECX[10];
  if (iVar1 != 0) {
    FUN_00772694();
    thunk_FUN_00494f3a(iVar1);
  }
  FUN_0072dbf1();
  return;
}


