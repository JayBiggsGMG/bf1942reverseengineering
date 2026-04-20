/*
 * Program: BF1942_r.exe
 * Function: FUN_0076d0a7
 * Entry: 0076d0a7
 * Naming: address-based
 */


int FUN_0076d0a7(void)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  iVar1 = *(int *)(in_ECX + 0x18);
  if (iVar1 == 0) {
    FUN_0076cfad();
    thunk_FUN_00494f3a();
  }
  return iVar1;
}


