/*
 * Program: BF1942_r.exe
 * Function: FUN_006f6d3e
 * Entry: 006f6d3e
 * Naming: address-based
 */


int FUN_006f6d3e(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_006f6548();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


