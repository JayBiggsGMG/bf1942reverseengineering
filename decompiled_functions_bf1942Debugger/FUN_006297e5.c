/*
 * Program: BF1942_r.exe
 * Function: FUN_006297e5
 * Entry: 006297e5
 * Naming: address-based
 */


int FUN_006297e5(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 == 0) {
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


