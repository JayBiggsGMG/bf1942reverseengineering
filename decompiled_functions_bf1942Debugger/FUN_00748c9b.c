/*
 * Program: BF1942_r.exe
 * Function: FUN_00748c9b
 * Entry: 00748c9b
 * Naming: address-based
 */


int FUN_00748c9b(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_00748974();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


