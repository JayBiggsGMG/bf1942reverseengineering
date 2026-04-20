/*
 * Program: BF1942_r.exe
 * Function: FUN_0064d26f
 * Entry: 0064d26f
 * Naming: address-based
 */


int FUN_0064d26f(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 == 0) {
    FUN_0064d00e();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


