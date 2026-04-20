/*
 * Program: BF1942_r.exe
 * Function: FUN_006e540b
 * Entry: 006e540b
 * Naming: address-based
 */


int FUN_006e540b(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_006e432f();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


