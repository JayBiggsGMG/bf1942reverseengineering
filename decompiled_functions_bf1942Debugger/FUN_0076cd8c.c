/*
 * Program: BF1942_r.exe
 * Function: FUN_0076cd8c
 * Entry: 0076cd8c
 * Naming: address-based
 */


int FUN_0076cd8c(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_0076cd4f();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


