/*
 * Program: BF1942_r.exe
 * Function: FUN_0074a2bc
 * Entry: 0074a2bc
 * Naming: address-based
 */


int FUN_0074a2bc(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 == 0) {
    FUN_0074a265();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


