/*
 * Program: BF1942_r.exe
 * Function: FUN_00739388
 * Entry: 00739388
 * Naming: address-based
 */


int FUN_00739388(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_00738440();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


