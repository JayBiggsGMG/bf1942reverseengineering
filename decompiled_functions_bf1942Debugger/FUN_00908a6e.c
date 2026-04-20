/*
 * Program: BF1942_r.exe
 * Function: FUN_00908a6e
 * Entry: 00908a6e
 * Naming: address-based
 */


void FUN_00908a6e(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    FUN_00908a6e();
    thunk_FUN_00494f3a(iVar1);
  }
  return;
}


