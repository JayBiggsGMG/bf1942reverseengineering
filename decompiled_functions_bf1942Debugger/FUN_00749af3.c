/*
 * Program: BF1942_r.exe
 * Function: FUN_00749af3
 * Entry: 00749af3
 * Naming: address-based
 */


int FUN_00749af3(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 == 0) {
    FUN_007499b5();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


