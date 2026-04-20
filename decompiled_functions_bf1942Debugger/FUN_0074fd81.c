/*
 * Program: BF1942_r.exe
 * Function: FUN_0074fd81
 * Entry: 0074fd81
 * Naming: address-based
 */


int FUN_0074fd81(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_0074faf4();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


