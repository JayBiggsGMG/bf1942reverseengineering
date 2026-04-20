/*
 * Program: BF1942_r.exe
 * Function: FUN_006fe7e1
 * Entry: 006fe7e1
 * Naming: address-based
 */


int FUN_006fe7e1(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 == 0) {
    FUN_006fe377();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


