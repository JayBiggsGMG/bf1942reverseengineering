/*
 * Program: BF1942_r.exe
 * Function: FUN_0076a5e8
 * Entry: 0076a5e8
 * Naming: address-based
 */


int FUN_0076a5e8(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  iVar1 = *(int *)(in_ECX + 0x18);
  if (iVar1 == 0) {
    FUN_007697a5();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


