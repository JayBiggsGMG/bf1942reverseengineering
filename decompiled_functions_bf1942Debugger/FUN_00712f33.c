/*
 * Program: BF1942_r.exe
 * Function: FUN_00712f33
 * Entry: 00712f33
 * Naming: address-based
 */


int FUN_00712f33(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 == 0) {
    FUN_00712c20();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


