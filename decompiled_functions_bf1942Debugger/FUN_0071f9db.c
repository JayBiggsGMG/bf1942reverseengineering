/*
 * Program: BF1942_r.exe
 * Function: FUN_0071f9db
 * Entry: 0071f9db
 * Naming: address-based
 */


int FUN_0071f9db(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -1;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    FUN_0071f535();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


