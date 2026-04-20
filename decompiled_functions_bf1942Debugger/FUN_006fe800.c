/*
 * Program: BF1942_r.exe
 * Function: FUN_006fe800
 * Entry: 006fe800
 * Naming: address-based
 */


int FUN_006fe800(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 == 0) {
    FUN_006fe43b();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


