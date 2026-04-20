/*
 * Program: BF1942_r.exe
 * Function: FUN_006e6e46
 * Entry: 006e6e46
 * Naming: address-based
 */


int FUN_006e6e46(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 == 0) {
    FUN_006e6db9();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


