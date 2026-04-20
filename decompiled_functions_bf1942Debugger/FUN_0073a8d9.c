/*
 * Program: BF1942_r.exe
 * Function: FUN_0073a8d9
 * Entry: 0073a8d9
 * Naming: address-based
 */


int FUN_0073a8d9(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_0073a191();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


