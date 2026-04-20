/*
 * Program: BF1942_r.exe
 * Function: FUN_007177ef
 * Entry: 007177ef
 * Naming: address-based
 */


int FUN_007177ef(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 == 0) {
    FUN_00716cb4();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


