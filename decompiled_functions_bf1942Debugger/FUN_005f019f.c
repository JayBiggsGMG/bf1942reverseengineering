/*
 * Program: BF1942_r.exe
 * Function: FUN_005f019f
 * Entry: 005f019f
 * Naming: address-based
 */


int FUN_005f019f(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_005f0024();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


