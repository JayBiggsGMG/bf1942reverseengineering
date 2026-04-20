/*
 * Program: BF1942_r.exe
 * Function: FUN_00478318
 * Entry: 00478318
 * Naming: address-based
 */


int FUN_00478318(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


