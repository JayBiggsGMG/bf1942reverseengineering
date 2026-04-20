/*
 * Program: BF1942_r.exe
 * Function: FUN_0071268b
 * Entry: 0071268b
 * Naming: address-based
 */


int FUN_0071268b(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_00712504();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


