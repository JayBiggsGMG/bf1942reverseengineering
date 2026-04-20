/*
 * Program: BF1942_r.exe
 * Function: FUN_00745a11
 * Entry: 00745a11
 * Naming: address-based
 */


int FUN_00745a11(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_00744eaa();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


