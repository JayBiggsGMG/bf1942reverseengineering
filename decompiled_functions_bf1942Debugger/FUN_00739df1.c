/*
 * Program: BF1942_r.exe
 * Function: FUN_00739df1
 * Entry: 00739df1
 * Naming: address-based
 */


int FUN_00739df1(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_00739783();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


