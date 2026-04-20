/*
 * Program: BF1942_r.exe
 * Function: FUN_00908ac7
 * Entry: 00908ac7
 * Naming: address-based
 */


void FUN_00908ac7(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[1];
  *in_ECX = &PTR_FUN_00bbfc78;
  if (iVar1 != 0) {
    FUN_00908a6e();
    thunk_FUN_00494f3a(iVar1);
  }
  FUN_0090bdea();
  return;
}


