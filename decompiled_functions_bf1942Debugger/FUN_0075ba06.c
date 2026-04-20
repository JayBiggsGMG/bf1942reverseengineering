/*
 * Program: BF1942_r.exe
 * Function: FUN_0075ba06
 * Entry: 0075ba06
 * Naming: address-based
 */


int FUN_0075ba06(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_0075b98d();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


