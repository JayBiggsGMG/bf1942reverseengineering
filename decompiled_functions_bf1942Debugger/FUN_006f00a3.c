/*
 * Program: BF1942_r.exe
 * Function: FUN_006f00a3
 * Entry: 006f00a3
 * Naming: address-based
 */


int FUN_006f00a3(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_006efffe();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


