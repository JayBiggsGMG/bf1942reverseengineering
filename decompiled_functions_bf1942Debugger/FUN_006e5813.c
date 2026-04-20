/*
 * Program: BF1942_r.exe
 * Function: FUN_006e5813
 * Entry: 006e5813
 * Naming: address-based
 */


int FUN_006e5813(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 == 0) {
    FUN_006e4d92();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


