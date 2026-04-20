/*
 * Program: BF1942_r.exe
 * Function: FUN_0074a9f2
 * Entry: 0074a9f2
 * Naming: address-based
 */


int FUN_0074a9f2(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 == 0) {
    FUN_0074a8bb();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


