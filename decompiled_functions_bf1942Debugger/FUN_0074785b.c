/*
 * Program: BF1942_r.exe
 * Function: FUN_0074785b
 * Entry: 0074785b
 * Naming: address-based
 */


int FUN_0074785b(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 == 0) {
    FUN_0074717a();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


