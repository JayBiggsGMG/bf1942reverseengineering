/*
 * Program: BF1942_r.exe
 * Function: FUN_0074952e
 * Entry: 0074952e
 * Naming: address-based
 */


int FUN_0074952e(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 == 0) {
    FUN_007494a0();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


