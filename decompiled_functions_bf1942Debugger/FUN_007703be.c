/*
 * Program: BF1942_r.exe
 * Function: FUN_007703be
 * Entry: 007703be
 * Naming: address-based
 */


void FUN_007703be(void)

{
  int iVar1;
  int *in_ECX;
  
  while (iVar1 = *in_ECX, iVar1 != 0) {
    FUN_0076ffb5();
    thunk_FUN_00494f3a(iVar1);
  }
  while (iVar1 = in_ECX[2], iVar1 != 0) {
    FUN_0077018b();
    thunk_FUN_00494f3a(iVar1);
  }
  return;
}


