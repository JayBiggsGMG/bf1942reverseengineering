/*
 * Program: BF1942_r.exe
 * Function: FUN_0071f2e8
 * Entry: 0071f2e8
 * Naming: address-based
 */


void FUN_0071f2e8(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_0071ef82();
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 != 0) {
    FUN_0071ed99();
    thunk_FUN_00494f3a(iVar1);
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  FUN_0071dbc6();
  return;
}


