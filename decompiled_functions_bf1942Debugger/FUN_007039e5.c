/*
 * Program: BF1942_r.exe
 * Function: FUN_007039e5
 * Entry: 007039e5
 * Naming: address-based
 */


int FUN_007039e5(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_00703891();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


